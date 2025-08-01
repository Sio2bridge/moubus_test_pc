#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSerialPort>
#include <QSerialPortInfo>

#include<math.h>

//定义数据类型
typedef unsigned char uint8;

const uint16_t crctalbeabs[]= {
    0x0000, 0xCC01, 0xD801, 0x1400, 0xF001, 0x3C00, 0x2800, 0xE401,
    0xA001, 0x6C00, 0x7800, 0xB401, 0x5000, 0x9C01, 0x8801, 0x4400
};

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    uint8 control = 3;
private slots:
    void on_onUartPushButton_clicked();
    bool eventFilter(QObject *watched, QEvent *event);

    void on_send_cmd_clicked();

    void on_Hex_to_Dec_clicked();

    void on_Dec_to_Hex_clicked();

    void on_Modbus_Fun_Table_currentChanged(int index);

private:
    Ui::MainWindow *ui;
    QSerialPort cum_uartSerial;
    int m_waitTimeout = 500;

    uint16_t crc16tablefast(uint8_t *ptr, uint16_t len);
    //串口接收数据
    QString time_readAndclear();
protected://只允许本类及子类的成员函数访问
    //   bool nativeEvent(const QByteArray &eventType, void *message, long *result);
    void on_comStatus(QString name, bool flag);

};
#endif // MAINWINDOW_H
