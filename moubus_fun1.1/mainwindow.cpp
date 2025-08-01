#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
#include <windows.h>
#include "dbt.h"
#include "comchange.h"
#include <QMessageBox>
#include<QButtonGroup>
#include <QDataStream>

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->display->setFont(QFont("SimSun",12));
    ui->uartComboBox->installEventFilter(this);//安装过滤器
    ui->uartComboBox->addItems(ComChange::getAvailablePort());
    ui->Dec_Edit->setAlignment(Qt::AlignHCenter);
    ui->Hex_Edit->setAlignment(Qt::AlignHCenter);
}

MainWindow::~MainWindow()
{
    delete ui;
}
//触发更新串口
bool MainWindow::eventFilter(QObject * watched, QEvent * event) {
    if (event->type() == QEvent::MouseButtonPress) {
        if (watched == ui->uartComboBox) {

            qDebug() << "鼠标点击了串口选择下拉框";
            ui->uartComboBox->clear();
            ui->uartComboBox->addItems(ComChange::getAvailablePort());
        }
    }
    return QMainWindow::eventFilter(watched, event);
}

//选择框触发槽函数
void MainWindow::on_comStatus(QString name, bool flag)
{
    if(flag)
    {
        //向组合框中添加一个具有给定文本的项，该项包含指定的userData（存储在Qt:：UserRole中）。该项目将附加到现有项目的列表中。
        ui->uartComboBox->addItem(name);
    }
    else
    {
        //删除
        ui->uartComboBox->removeItem(ui->uartComboBox->findText(name));
    }
}

//CRC校验
uint16_t MainWindow::crc16tablefast(uint8_t *ptr, uint16_t len)
{
    uint16_t crc = 0xffff;
    uint16_t i;
    uint8_t ch;
    for (i = 0; i < len; i++)
    {
        ch = *ptr++;
        crc = crctalbeabs[(ch ^ crc) & 15] ^ (crc >> 4);
        crc = crctalbeabs[((ch >> 4) ^ crc) & 15] ^ (crc >> 4);
    }
    crc = ((crc & 0x00FF) << 8) | ((crc & 0xFF00) >> 8);
    return crc;
}

//接收函数
QString MainWindow::time_readAndclear()
{
    int currentWaitTimeout = 600;
    //对于缓冲设备，此函数将等待，直到缓冲写入数据的有效负载已写入设备并发出bytesWritten（）信号，或者直到毫秒过去。
    if (cum_uartSerial.waitForBytesWritten(m_waitTimeout))
    {
        //块，直到新数据可用于读取并且readyRead（）信号已发出，或者直到毫秒过去。
        if (cum_uartSerial.waitForReadyRead(currentWaitTimeout))
        {
            //从设备中读取所有剩余数据，并将其作为字节数组返回。
            QByteArray responseData = cum_uartSerial.readAll();
            while (cum_uartSerial.waitForReadyRead(350))
                responseData += cum_uartSerial.readAll();
            //             qDebug()<<"[QByteArray]接收数据字节数组hex:"<<responseData.toHex()<<"对应长度为"<<responseData.toHex().length();
            //qDebug()<<"接收数据长度:"<<responseData.toHex().length();
            const QString response = QString(responseData.toHex());
            //toUpper 大写
            ui->display->append("从机响应："+responseData.toHex(' ').toUpper());
            return response;
        }
        else
        {
            return "请检查串口";
        }
    }
    else
    {
        return "超时";
    }
}

/*————————《按键功能函数》——————————*/

//1.打开串口按钮
void MainWindow::on_onUartPushButton_clicked()
{

    if(ui->onUartPushButton->text() == QString("打开串口"))//判断是否是打开串口
    {
        qDebug() << "当前串口号名称:" << ui->uartComboBox->currentText();
        cum_uartSerial.setPortName(ui->uartComboBox->currentText());//设置串口号
        cum_uartSerial.setBaudRate(QSerialPort::Baud38400);//设置波特率
        //设置校验位
        cum_uartSerial.setParity(QSerialPort::NoParity);
        //cum_uartSerial.setParity(QSerialPort::EvenParity);
        //设置数据位
        cum_uartSerial.setDataBits(QSerialPort::Data8);
        //设置停止位
        cum_uartSerial.setStopBits(QSerialPort::OneStop);
        //设置无流控制
        cum_uartSerial.setFlowControl(QSerialPort::NoFlowControl);//无流控制
        /*
从QIODevice:：open（）重新实现。
使用OpenMode模式打开串行端口，如果成功则返回true；否则返回false并设置一个错误代码，该错误代码可以通过调用error（）方法获得。
注意：如果成功打开端口，但无法成功设置任何端口设置，则该方法返回false。在这种情况下，端口会自动关闭，以免端口设置不正确。
*/
        if(cum_uartSerial.open(QIODevice::ReadWrite))
        {
            //QMessageBox::about(this, "提示", "打开串口成功");
            ui->display->append("打开串口成功");
            ui->onUartPushButton->setText("关闭串口");
        }
        else
        {
            QMessageBox::about(this, "提示", "打开串口失败");
        }
    }
    else
    {
        cum_uartSerial.close();
        ui->onUartPushButton->setText("打开串口");
    }
}

//9.发送按钮
void MainWindow::on_send_cmd_clicked()
{
    bool ok;
    uint16_t crc;
    uint8_t data[8]={};
    if(3 == control)
    {
        data[0]= ui->Edit03_1->text().toUInt(&ok,16);//从机地址
        data[1]=3;//功能码
        data[2]=ui->Edit03_3->text().toUInt(&ok,16);//寄存器起始地址高位
        data[3]=ui->Edit03_4->text().toUInt(&ok,16);;//寄存器起始地址低位
        data[4]=ui->Edit03_5->text().toUInt(&ok,16);;//读取寄存器个数高位
        data[5]=ui->Edit03_6->text().toUInt(&ok,16);;//读取寄存器个数低位
        //crc校验
        crc = crc16tablefast(data,6);
        //        QString str = QString::number(crc,16).toUpper();
        int c=crc/256;
        int d=crc%256;
        data[6]=(unsigned char)c;//CRC低字节在前
        data[7]=(unsigned char)d;//CRC高字节在后
        QByteArray arrTest;
        //将字节数组ba追加到此字节数组的末尾
        arrTest.append((char*)data, sizeof(uint8_t) * 8);
        qDebug()<<"arrTest"<<arrTest.toHex();
        ui->display->append("主机请求:"+arrTest.toHex(' ').toUpper());
        cum_uartSerial.write(arrTest);
        //        QString recv_adu_data=
        time_readAndclear();
        //        qDebug()<<"从机响应"<<recv_adu_data.toUtf8()<<"长度"<<recv_adu_data.toUtf8().length();
    }
    else if(6 == control)
    {
        data[0]=ui->Edit06_1->text().toUInt(&ok,16);//从机地址
        data[1]=0x06;//功能码
        data[2]=ui->Edit06_3->text().toUInt(&ok,16);//写寄存器地址高位
        data[3]=ui->Edit06_4->text().toUInt(&ok,16);//写寄存器地址低位
        data[4]=ui->Edit06_5->text().toUInt(&ok,16);//写寄存器值高位
        data[5]=ui->Edit06_6->text().toUInt(&ok,16);//写寄存器值低位
        //crc校验
        crc = crc16tablefast(data,6);
        //    QString str = QString::number(crc,16).toUpper();
        int c=crc/256;
        int d=crc%256;
        data[6]=(unsigned char)c;//CRC低字节在前
        data[7]=(unsigned char)d;//CRC高字节在后
        //        qDebug()<<"data"<<data[0]<<data[1]<<data[2]<<data[3]<<data[4]<<data[5]<<data[6]<<data[7];
        //字节数组
        QByteArray arrTest;
        //将字节数组ba追加到此字节数组的末尾
        arrTest.append((char*)data, sizeof(uint8_t) * 8);
        //        qDebug()<<"arrTest"<<arrTest.toHex();
        ui->display->append("主机请求:"+arrTest.toHex(' ').toUpper());
        cum_uartSerial.write(arrTest);
        time_readAndclear();
    }
    else
    {
        uint8_t data[256]={};
        data[0]=ui->Edit10_1->text().toUInt(&ok,16);//从机地址
        data[1]=0x10;//功能码
        data[2]=ui->Edit10_3->text().toUInt(&ok,16);//高八位
        data[3]=ui->Edit10_4->text().toUInt(&ok,16);//低八位;//写寄存器起始地址低位
        data[4]=ui->Edit10_5->text().toUInt(&ok,16);//高八位//寄存器数量高位
        data[5]=ui->Edit10_6->text().toUInt(&ok,16);//写寄存器数量低位
        data[6]=ui->Edit10_7->text().toUInt(&ok,16);//写字节数

//        for (int i = 0; i < registerNum*2; i++)
//        {
//            data[i + 7] =*pdu_data++ & 0xff;
//        }
//        QByteArray byteArray;
        QString  Reg_Value= ui->Edit10_8->text();
        for(uint8 i = 0 ; i < Reg_Value.length()/2;i++)
        {
            data[i+7] = Reg_Value.midRef(2*i,2).toUInt(&ok,16);
        }
//qDebug()<<data[7]<<data[8]<<data[9]<<data[10]<<data[11]<<data[12]<<data[13]<<data[14];
//        QByteArray byteArray = Reg_Value.toUtf8();
//        for(int i = 0 ; i < Reg_Value.length();i++)
//        {
//            data[i+7] = byteArray.at(i);
//        }
        crc = crc16tablefast(data,data[6]+7);
        data[2*data[6]+7]=(crc >> 8) & 0xFF;//CRC低字节在前
        data[2*data[6]+8]=crc & 0xFF;//CRC高字节在后
        //字节数组
        QByteArray arrTest;
        //将字节数组ba追加到此字节数组的末尾
       arrTest.append((char*)data, sizeof(uint8_t) * (2*data[6]+9));
        ui->display->append("主机请求:"+arrTest.toHex(' ').toUpper());
        cum_uartSerial.write(arrTest);
        time_readAndclear();
    }
}

//转10进制按钮
void MainWindow::on_Hex_to_Dec_clicked()
{
    bool ok;
    quint64 Hex_data = ui->Hex_Edit->text().toUInt(&ok,16);
    ui->Dec_Edit->setText(QString::number(Hex_data));
}

//转16进制按钮
void MainWindow::on_Dec_to_Hex_clicked()
{
    QString Dex_data = ui->Dec_Edit->text();
    ui->Hex_Edit->setText(QString::number(Dex_data.toInt(),16));
}

//改变选项卡触发函数
void MainWindow::on_Modbus_Fun_Table_currentChanged(int index)
{

    switch (index) {
    case 0:
        control = 3;
        break;
    case 1:
        control = 6;
        break;
    case 2:
        control = 10;
        break;
    default:
        break;
    }
}

