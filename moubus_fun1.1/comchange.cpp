#include "comchange.h"
#include <QApplication>
#include <QMutex>
#include <QSerialPort>
#include <QSerialPortInfo>
#include <qdebug.h>


ComChange* ComChange::m_comChange = nullptr;
//得到改变串口号
ComChange *ComChange::getInstance()
{
    if(m_comChange == nullptr)
    {
        //QMutex的目的是保护对象、数据结构或代码段，以便一次只有一个线程可以访问它
        static QMutex mutex;         //实例互斥锁。
        QMutexLocker locker(&mutex); //加互斥锁。
        if(m_comChange == nullptr)
        {
            m_comChange = new ComChange();
        }
    }
    return m_comChange;

}

/**
 * @brief   获取系统中所有可用的串口名
 * @return
 */
QStringList ComChange::getAvailablePort()
{
    //QStringList类提供了一个字符串列表。
    QStringList strName;
    //QSerialPortInfo 提供有关现有串行端口的信息。 availablePorts 返回系统上可用串行端口的列表
    foreach(const QSerialPortInfo& info, QSerialPortInfo::availablePorts())
    {
        //提供访问串行端口的功能。
        QSerialPort port(info);
        //设置端口后，可以使用open（）方法以只读（r/o）、只写（w/o）或读写（r/w）模式打开端口。
        if(port.open(QIODevice::ReadWrite))//QIODevice类是Qt中所有I/O设备的基本接口类。
        {
            strName << info.portName();//串口名称
            port.close();
        }
    }
    return strName;
}

/**
 * @brief       设置窗口句柄用于过滤事件
 * @param hwnd
 */
void ComChange::setHWND(HWND hwnd)
{
    this->m_hwnd = hwnd;
}

ComChange::ComChange(QObject *parent) : QObject(parent)
{
    qApp->installNativeEventFilter(this);        // 安装事件过滤器
}

bool ComChange::nativeEventFilter(const QByteArray &eventType, void *message, long *result)
{
    MSG* msg = reinterpret_cast<MSG*>(message);
    if(msg->message == WM_DEVICECHANGE               // 通知应用程序设备或计算机的硬件配置发生更改。
      && msg->hwnd == this->m_hwnd)                  // 过滤事件
    {
        PDEV_BROADCAST_HDR lpdb = (PDEV_BROADCAST_HDR)msg->lParam;
        switch (msg->wParam)
        {
        case DBT_DEVICEARRIVAL:             // 插入
        {
            if (lpdb->dbch_devicetype == DBT_DEVTYP_PORT)           // 设备类型为串口
            {
                PDEV_BROADCAST_PORT lpdbv = (PDEV_BROADCAST_PORT)lpdb;
                QString strName = QString::fromWCharArray(lpdbv->dbcp_name);  //插入的串口名
                emit comStatus(strName, true);
            }
            break;
        }
        case DBT_DEVICEREMOVECOMPLETE:      // 拔出
        {
            if (lpdb->dbch_devicetype == DBT_DEVTYP_PORT)           // 设备类型为串口
            {
                PDEV_BROADCAST_PORT lpdbv = (PDEV_BROADCAST_PORT)lpdb;
                QString strName = QString::fromWCharArray(lpdbv->dbcp_name);  //拔出的串口名
                emit comStatus(strName, false);
            }
            break;
        }
        default:
            break;
        }
    }

    return false;
}

