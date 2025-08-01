/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_10;
    QTabWidget *Modbus_Fun_Table;
    QWidget *fun_03;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_4;
    QSpacerItem *horizontalSpacer_14;
    QLabel *label_5;
    QSpacerItem *horizontalSpacer_3;
    QLabel *label_6;
    QSpacerItem *horizontalSpacer_2;
    QLabel *label_7;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout;
    QLineEdit *Edit03_1;
    QLineEdit *Edit03_2;
    QLineEdit *Edit03_3;
    QLineEdit *Edit03_4;
    QLineEdit *Edit03_5;
    QLineEdit *Edit03_6;
    QWidget *fun_06;
    QVBoxLayout *verticalLayout_11;
    QVBoxLayout *verticalLayout_7;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_24;
    QLabel *label_25;
    QSpacerItem *horizontalSpacer_4;
    QLabel *label_26;
    QSpacerItem *horizontalSpacer_5;
    QLabel *label_27;
    QSpacerItem *horizontalSpacer_6;
    QHBoxLayout *horizontalLayout_4;
    QLineEdit *Edit06_1;
    QLineEdit *Edit06_2;
    QLineEdit *Edit06_3;
    QLineEdit *Edit06_4;
    QLineEdit *Edit06_5;
    QLineEdit *Edit06_6;
    QWidget *fun_10;
    QVBoxLayout *verticalLayout_12;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayout_9;
    QSpacerItem *horizontalSpacer_7;
    QSpacerItem *horizontalSpacer_16;
    QLabel *label_12;
    QSpacerItem *horizontalSpacer_8;
    QSpacerItem *horizontalSpacer_15;
    QLabel *label_13;
    QSpacerItem *horizontalSpacer_9;
    QLabel *label_14;
    QSpacerItem *horizontalSpacer_10;
    QLabel *label_15;
    QSpacerItem *horizontalSpacer_11;
    QLabel *label_28;
    QSpacerItem *horizontalSpacer_12;
    QLabel *label_29;
    QSpacerItem *horizontalSpacer_13;
    QHBoxLayout *horizontalLayout_3;
    QLineEdit *Edit10_1;
    QLineEdit *Edit10_2;
    QLineEdit *Edit10_3;
    QLineEdit *Edit10_4;
    QLineEdit *Edit10_5;
    QLineEdit *Edit10_6;
    QLineEdit *Edit10_7;
    QLineEdit *Edit10_8;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_11;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_1;
    QComboBox *uartComboBox;
    QPushButton *onUartPushButton;
    QHBoxLayout *horizontalLayout_10;
    QVBoxLayout *verticalLayout_6;
    QLabel *label;
    QLineEdit *Hex_Edit;
    QVBoxLayout *verticalLayout_8;
    QPushButton *Hex_to_Dec;
    QPushButton *Dec_to_Hex;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_2;
    QLineEdit *Dec_Edit;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_6;
    QTextBrowser *display;
    QPushButton *send_cmd;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(676, 521);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout_10 = new QVBoxLayout(centralwidget);
        verticalLayout_10->setObjectName(QString::fromUtf8("verticalLayout_10"));
        Modbus_Fun_Table = new QTabWidget(centralwidget);
        Modbus_Fun_Table->setObjectName(QString::fromUtf8("Modbus_Fun_Table"));
        Modbus_Fun_Table->setMaximumSize(QSize(16777215, 250));
        QFont font;
        font.setFamily(QString::fromUtf8("Times New Roman"));
        font.setPointSize(20);
        Modbus_Fun_Table->setFont(font);
        Modbus_Fun_Table->setTabPosition(QTabWidget::North);
        Modbus_Fun_Table->setTabShape(QTabWidget::Rounded);
        Modbus_Fun_Table->setIconSize(QSize(16, 16));
        Modbus_Fun_Table->setElideMode(Qt::ElideNone);
        Modbus_Fun_Table->setDocumentMode(false);
        Modbus_Fun_Table->setMovable(false);
        fun_03 = new QWidget();
        fun_03->setObjectName(QString::fromUtf8("fun_03"));
        verticalLayout_2 = new QVBoxLayout(fun_03);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(6);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_4 = new QLabel(fun_03);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_5->addWidget(label_4);

        horizontalSpacer_14 = new QSpacerItem(5, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_14);

        label_5 = new QLabel(fun_03);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_5->addWidget(label_5);

        horizontalSpacer_3 = new QSpacerItem(50, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_3);

        label_6 = new QLabel(fun_03);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_5->addWidget(label_6);

        horizontalSpacer_2 = new QSpacerItem(80, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_2);

        label_7 = new QLabel(fun_03);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_5->addWidget(label_7);

        horizontalSpacer = new QSpacerItem(50, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        Edit03_1 = new QLineEdit(fun_03);
        Edit03_1->setObjectName(QString::fromUtf8("Edit03_1"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Edit03_1->sizePolicy().hasHeightForWidth());
        Edit03_1->setSizePolicy(sizePolicy);
        Edit03_1->setMaximumSize(QSize(100, 50));

        horizontalLayout->addWidget(Edit03_1);

        Edit03_2 = new QLineEdit(fun_03);
        Edit03_2->setObjectName(QString::fromUtf8("Edit03_2"));
        sizePolicy.setHeightForWidth(Edit03_2->sizePolicy().hasHeightForWidth());
        Edit03_2->setSizePolicy(sizePolicy);
        Edit03_2->setMaximumSize(QSize(100, 50));

        horizontalLayout->addWidget(Edit03_2);

        Edit03_3 = new QLineEdit(fun_03);
        Edit03_3->setObjectName(QString::fromUtf8("Edit03_3"));
        sizePolicy.setHeightForWidth(Edit03_3->sizePolicy().hasHeightForWidth());
        Edit03_3->setSizePolicy(sizePolicy);
        Edit03_3->setMaximumSize(QSize(100, 50));

        horizontalLayout->addWidget(Edit03_3);

        Edit03_4 = new QLineEdit(fun_03);
        Edit03_4->setObjectName(QString::fromUtf8("Edit03_4"));
        sizePolicy.setHeightForWidth(Edit03_4->sizePolicy().hasHeightForWidth());
        Edit03_4->setSizePolicy(sizePolicy);
        Edit03_4->setMaximumSize(QSize(100, 50));

        horizontalLayout->addWidget(Edit03_4);

        Edit03_5 = new QLineEdit(fun_03);
        Edit03_5->setObjectName(QString::fromUtf8("Edit03_5"));
        sizePolicy.setHeightForWidth(Edit03_5->sizePolicy().hasHeightForWidth());
        Edit03_5->setSizePolicy(sizePolicy);
        Edit03_5->setMaximumSize(QSize(100, 50));

        horizontalLayout->addWidget(Edit03_5);

        Edit03_6 = new QLineEdit(fun_03);
        Edit03_6->setObjectName(QString::fromUtf8("Edit03_6"));
        sizePolicy.setHeightForWidth(Edit03_6->sizePolicy().hasHeightForWidth());
        Edit03_6->setSizePolicy(sizePolicy);
        Edit03_6->setMaximumSize(QSize(100, 50));

        horizontalLayout->addWidget(Edit03_6);


        verticalLayout->addLayout(horizontalLayout);

        verticalLayout->setStretch(0, 1);
        verticalLayout->setStretch(1, 2);

        verticalLayout_2->addLayout(verticalLayout);

        Modbus_Fun_Table->addTab(fun_03, QString());
        fun_06 = new QWidget();
        fun_06->setObjectName(QString::fromUtf8("fun_06"));
        verticalLayout_11 = new QVBoxLayout(fun_06);
        verticalLayout_11->setObjectName(QString::fromUtf8("verticalLayout_11"));
        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setSpacing(6);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(6);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_24 = new QLabel(fun_06);
        label_24->setObjectName(QString::fromUtf8("label_24"));
        label_24->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_8->addWidget(label_24);

        label_25 = new QLabel(fun_06);
        label_25->setObjectName(QString::fromUtf8("label_25"));
        label_25->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_8->addWidget(label_25);

        horizontalSpacer_4 = new QSpacerItem(50, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_4);

        label_26 = new QLabel(fun_06);
        label_26->setObjectName(QString::fromUtf8("label_26"));
        label_26->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_8->addWidget(label_26);

        horizontalSpacer_5 = new QSpacerItem(80, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_5);

        label_27 = new QLabel(fun_06);
        label_27->setObjectName(QString::fromUtf8("label_27"));
        label_27->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_8->addWidget(label_27);

        horizontalSpacer_6 = new QSpacerItem(50, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_6);


        verticalLayout_7->addLayout(horizontalLayout_8);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        Edit06_1 = new QLineEdit(fun_06);
        Edit06_1->setObjectName(QString::fromUtf8("Edit06_1"));
        sizePolicy.setHeightForWidth(Edit06_1->sizePolicy().hasHeightForWidth());
        Edit06_1->setSizePolicy(sizePolicy);
        Edit06_1->setMaximumSize(QSize(100, 50));

        horizontalLayout_4->addWidget(Edit06_1);

        Edit06_2 = new QLineEdit(fun_06);
        Edit06_2->setObjectName(QString::fromUtf8("Edit06_2"));
        sizePolicy.setHeightForWidth(Edit06_2->sizePolicy().hasHeightForWidth());
        Edit06_2->setSizePolicy(sizePolicy);
        Edit06_2->setMaximumSize(QSize(100, 50));

        horizontalLayout_4->addWidget(Edit06_2);

        Edit06_3 = new QLineEdit(fun_06);
        Edit06_3->setObjectName(QString::fromUtf8("Edit06_3"));
        sizePolicy.setHeightForWidth(Edit06_3->sizePolicy().hasHeightForWidth());
        Edit06_3->setSizePolicy(sizePolicy);
        Edit06_3->setMaximumSize(QSize(100, 50));

        horizontalLayout_4->addWidget(Edit06_3);

        Edit06_4 = new QLineEdit(fun_06);
        Edit06_4->setObjectName(QString::fromUtf8("Edit06_4"));
        sizePolicy.setHeightForWidth(Edit06_4->sizePolicy().hasHeightForWidth());
        Edit06_4->setSizePolicy(sizePolicy);
        Edit06_4->setMaximumSize(QSize(100, 50));

        horizontalLayout_4->addWidget(Edit06_4);

        Edit06_5 = new QLineEdit(fun_06);
        Edit06_5->setObjectName(QString::fromUtf8("Edit06_5"));
        sizePolicy.setHeightForWidth(Edit06_5->sizePolicy().hasHeightForWidth());
        Edit06_5->setSizePolicy(sizePolicy);
        Edit06_5->setMaximumSize(QSize(100, 50));

        horizontalLayout_4->addWidget(Edit06_5);

        Edit06_6 = new QLineEdit(fun_06);
        Edit06_6->setObjectName(QString::fromUtf8("Edit06_6"));
        sizePolicy.setHeightForWidth(Edit06_6->sizePolicy().hasHeightForWidth());
        Edit06_6->setSizePolicy(sizePolicy);
        Edit06_6->setMaximumSize(QSize(100, 50));

        horizontalLayout_4->addWidget(Edit06_6);


        verticalLayout_7->addLayout(horizontalLayout_4);

        verticalLayout_7->setStretch(0, 1);
        verticalLayout_7->setStretch(1, 2);

        verticalLayout_11->addLayout(verticalLayout_7);

        Modbus_Fun_Table->addTab(fun_06, QString());
        fun_10 = new QWidget();
        fun_10->setObjectName(QString::fromUtf8("fun_10"));
        verticalLayout_12 = new QVBoxLayout(fun_10);
        verticalLayout_12->setObjectName(QString::fromUtf8("verticalLayout_12"));
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        horizontalSpacer_7 = new QSpacerItem(10, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_7);

        horizontalSpacer_16 = new QSpacerItem(10, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_16);

        label_12 = new QLabel(fun_10);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_9->addWidget(label_12);

        horizontalSpacer_8 = new QSpacerItem(10, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_8);

        horizontalSpacer_15 = new QSpacerItem(10, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_15);

        label_13 = new QLabel(fun_10);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_9->addWidget(label_13);

        horizontalSpacer_9 = new QSpacerItem(30, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_9);

        label_14 = new QLabel(fun_10);
        label_14->setObjectName(QString::fromUtf8("label_14"));
        label_14->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_9->addWidget(label_14);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_10);

        label_15 = new QLabel(fun_10);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_9->addWidget(label_15);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_11);

        label_28 = new QLabel(fun_10);
        label_28->setObjectName(QString::fromUtf8("label_28"));
        label_28->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_9->addWidget(label_28);

        horizontalSpacer_12 = new QSpacerItem(65, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_12);

        label_29 = new QLabel(fun_10);
        label_29->setObjectName(QString::fromUtf8("label_29"));
        label_29->setMaximumSize(QSize(16777215, 40));

        horizontalLayout_9->addWidget(label_29);

        horizontalSpacer_13 = new QSpacerItem(65, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_13);


        verticalLayout_5->addLayout(horizontalLayout_9);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        Edit10_1 = new QLineEdit(fun_10);
        Edit10_1->setObjectName(QString::fromUtf8("Edit10_1"));
        sizePolicy.setHeightForWidth(Edit10_1->sizePolicy().hasHeightForWidth());
        Edit10_1->setSizePolicy(sizePolicy);
        Edit10_1->setMaximumSize(QSize(50, 50));

        horizontalLayout_3->addWidget(Edit10_1);

        Edit10_2 = new QLineEdit(fun_10);
        Edit10_2->setObjectName(QString::fromUtf8("Edit10_2"));
        sizePolicy.setHeightForWidth(Edit10_2->sizePolicy().hasHeightForWidth());
        Edit10_2->setSizePolicy(sizePolicy);
        Edit10_2->setMaximumSize(QSize(50, 50));

        horizontalLayout_3->addWidget(Edit10_2);

        Edit10_3 = new QLineEdit(fun_10);
        Edit10_3->setObjectName(QString::fromUtf8("Edit10_3"));
        sizePolicy.setHeightForWidth(Edit10_3->sizePolicy().hasHeightForWidth());
        Edit10_3->setSizePolicy(sizePolicy);
        Edit10_3->setMaximumSize(QSize(50, 50));

        horizontalLayout_3->addWidget(Edit10_3);

        Edit10_4 = new QLineEdit(fun_10);
        Edit10_4->setObjectName(QString::fromUtf8("Edit10_4"));
        sizePolicy.setHeightForWidth(Edit10_4->sizePolicy().hasHeightForWidth());
        Edit10_4->setSizePolicy(sizePolicy);
        Edit10_4->setMaximumSize(QSize(50, 50));

        horizontalLayout_3->addWidget(Edit10_4);

        Edit10_5 = new QLineEdit(fun_10);
        Edit10_5->setObjectName(QString::fromUtf8("Edit10_5"));
        sizePolicy.setHeightForWidth(Edit10_5->sizePolicy().hasHeightForWidth());
        Edit10_5->setSizePolicy(sizePolicy);
        Edit10_5->setMaximumSize(QSize(50, 50));

        horizontalLayout_3->addWidget(Edit10_5);

        Edit10_6 = new QLineEdit(fun_10);
        Edit10_6->setObjectName(QString::fromUtf8("Edit10_6"));
        sizePolicy.setHeightForWidth(Edit10_6->sizePolicy().hasHeightForWidth());
        Edit10_6->setSizePolicy(sizePolicy);
        Edit10_6->setMaximumSize(QSize(50, 50));

        horizontalLayout_3->addWidget(Edit10_6);

        Edit10_7 = new QLineEdit(fun_10);
        Edit10_7->setObjectName(QString::fromUtf8("Edit10_7"));
        sizePolicy.setHeightForWidth(Edit10_7->sizePolicy().hasHeightForWidth());
        Edit10_7->setSizePolicy(sizePolicy);
        Edit10_7->setMaximumSize(QSize(50, 50));

        horizontalLayout_3->addWidget(Edit10_7);

        Edit10_8 = new QLineEdit(fun_10);
        Edit10_8->setObjectName(QString::fromUtf8("Edit10_8"));
        sizePolicy.setHeightForWidth(Edit10_8->sizePolicy().hasHeightForWidth());
        Edit10_8->setSizePolicy(sizePolicy);
        Edit10_8->setMaximumSize(QSize(150, 50));

        horizontalLayout_3->addWidget(Edit10_8);


        verticalLayout_5->addLayout(horizontalLayout_3);


        verticalLayout_12->addLayout(verticalLayout_5);

        Modbus_Fun_Table->addTab(fun_10, QString());

        verticalLayout_10->addWidget(Modbus_Fun_Table);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Preferred);

        verticalLayout_10->addItem(verticalSpacer);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_1 = new QLabel(centralwidget);
        label_1->setObjectName(QString::fromUtf8("label_1"));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\256\213\344\275\223"));
        font1.setPointSize(12);
        label_1->setFont(font1);

        horizontalLayout_7->addWidget(label_1);

        uartComboBox = new QComboBox(centralwidget);
        uartComboBox->setObjectName(QString::fromUtf8("uartComboBox"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(uartComboBox->sizePolicy().hasHeightForWidth());
        uartComboBox->setSizePolicy(sizePolicy1);
        QFont font2;
        font2.setFamily(QString::fromUtf8("Times New Roman"));
        font2.setPointSize(12);
        uartComboBox->setFont(font2);

        horizontalLayout_7->addWidget(uartComboBox);

        onUartPushButton = new QPushButton(centralwidget);
        onUartPushButton->setObjectName(QString::fromUtf8("onUartPushButton"));
        sizePolicy1.setHeightForWidth(onUartPushButton->sizePolicy().hasHeightForWidth());
        onUartPushButton->setSizePolicy(sizePolicy1);
        onUartPushButton->setFont(font1);

        horizontalLayout_7->addWidget(onUartPushButton);


        horizontalLayout_11->addLayout(horizontalLayout_7);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setSpacing(0);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setFrameShape(QFrame::Box);
        label->setFrameShadow(QFrame::Plain);
        label->setLineWidth(1);

        verticalLayout_6->addWidget(label);

        Hex_Edit = new QLineEdit(centralwidget);
        Hex_Edit->setObjectName(QString::fromUtf8("Hex_Edit"));
        sizePolicy.setHeightForWidth(Hex_Edit->sizePolicy().hasHeightForWidth());
        Hex_Edit->setSizePolicy(sizePolicy);
        Hex_Edit->setFont(font);
        Hex_Edit->setLayoutDirection(Qt::LeftToRight);
        Hex_Edit->setCursorMoveStyle(Qt::LogicalMoveStyle);

        verticalLayout_6->addWidget(Hex_Edit);

        verticalLayout_6->setStretch(0, 1);
        verticalLayout_6->setStretch(1, 2);

        horizontalLayout_10->addLayout(verticalLayout_6);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        Hex_to_Dec = new QPushButton(centralwidget);
        Hex_to_Dec->setObjectName(QString::fromUtf8("Hex_to_Dec"));
        Hex_to_Dec->setFont(font);

        verticalLayout_8->addWidget(Hex_to_Dec);

        Dec_to_Hex = new QPushButton(centralwidget);
        Dec_to_Hex->setObjectName(QString::fromUtf8("Dec_to_Hex"));
        Dec_to_Hex->setFont(font);

        verticalLayout_8->addWidget(Dec_to_Hex);


        horizontalLayout_10->addLayout(verticalLayout_8);

        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setSpacing(0);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setFrameShape(QFrame::Box);

        verticalLayout_9->addWidget(label_2);

        Dec_Edit = new QLineEdit(centralwidget);
        Dec_Edit->setObjectName(QString::fromUtf8("Dec_Edit"));
        sizePolicy.setHeightForWidth(Dec_Edit->sizePolicy().hasHeightForWidth());
        Dec_Edit->setSizePolicy(sizePolicy);
        Dec_Edit->setFont(font);

        verticalLayout_9->addWidget(Dec_Edit);

        verticalLayout_9->setStretch(0, 1);
        verticalLayout_9->setStretch(1, 2);

        horizontalLayout_10->addLayout(verticalLayout_9);


        horizontalLayout_11->addLayout(horizontalLayout_10);

        horizontalLayout_11->setStretch(0, 1);
        horizontalLayout_11->setStretch(1, 1);

        verticalLayout_10->addLayout(horizontalLayout_11);

        verticalSpacer_2 = new QSpacerItem(20, 20, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_10->addItem(verticalSpacer_2);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        display = new QTextBrowser(centralwidget);
        display->setObjectName(QString::fromUtf8("display"));
        QSizePolicy sizePolicy2(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(display->sizePolicy().hasHeightForWidth());
        display->setSizePolicy(sizePolicy2);
        display->setMinimumSize(QSize(250, 0));

        horizontalLayout_6->addWidget(display);

        send_cmd = new QPushButton(centralwidget);
        send_cmd->setObjectName(QString::fromUtf8("send_cmd"));
        sizePolicy2.setHeightForWidth(send_cmd->sizePolicy().hasHeightForWidth());
        send_cmd->setSizePolicy(sizePolicy2);
        send_cmd->setMaximumSize(QSize(100, 16777215));
        QFont font3;
        font3.setFamily(QString::fromUtf8("Agency FB"));
        font3.setPointSize(14);
        send_cmd->setFont(font3);

        horizontalLayout_6->addWidget(send_cmd);


        verticalLayout_10->addLayout(horizontalLayout_6);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        Modbus_Fun_Table->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "MainWindow", nullptr));
        label_4->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\350\256\276\345\244\207\345\234\260\345\235\200</span></p></body></html>", nullptr));
        label_5->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\212\237\350\203\275</span></p></body></html>", nullptr));
        label_6->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\204\345\255\230\345\231\250\350\265\267\345\247\213\345\234\260\345\235\200</span></p></body></html>", nullptr));
        label_7->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\204\345\255\230\345\231\250\346\225\260\351\207\217</span></p></body></html>", nullptr));
        Edit03_1->setText(QApplication::translate("MainWindow", "01", nullptr));
        Edit03_2->setText(QApplication::translate("MainWindow", "03", nullptr));
        Edit03_3->setText(QApplication::translate("MainWindow", "00", nullptr));
        Edit03_5->setText(QApplication::translate("MainWindow", "00", nullptr));
        Modbus_Fun_Table->setTabText(Modbus_Fun_Table->indexOf(fun_03), QApplication::translate("MainWindow", "03", nullptr));
        label_24->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\350\256\276\345\244\207\345\234\260\345\235\200</span></p></body></html>", nullptr));
        label_25->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\212\237\350\203\275</span></p></body></html>", nullptr));
        label_26->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\204\345\255\230\345\231\250\350\265\267\345\247\213\345\234\260\345\235\200</span></p></body></html>", nullptr));
        label_27->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\204\345\255\230\345\231\250\345\200\274</span></p></body></html>", nullptr));
        Edit06_1->setText(QApplication::translate("MainWindow", "01", nullptr));
        Edit06_2->setText(QApplication::translate("MainWindow", "06", nullptr));
        Edit06_3->setText(QApplication::translate("MainWindow", "00", nullptr));
        Edit06_5->setText(QApplication::translate("MainWindow", "00", nullptr));
        Modbus_Fun_Table->setTabText(Modbus_Fun_Table->indexOf(fun_06), QApplication::translate("MainWindow", "06", nullptr));
        label_12->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\350\256\276\345\244\207\345\234\260\345\235\200</span></p></body></html>", nullptr));
        label_13->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\212\237\350\203\275</span></p></body></html>", nullptr));
        label_14->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\204\345\255\230\345\231\250\350\265\267\345\247\213\345\234\260\345\235\200</span></p></body></html>", nullptr));
        label_15->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\204\345\255\230\345\231\250\346\225\260\351\207\217</span></p></body></html>", nullptr));
        label_28->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\255\227\350\212\202\346\225\260</span></p></body></html>", nullptr));
        label_29->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\204\345\255\230\345\231\250\345\200\274</span></p></body></html>", nullptr));
        Edit10_1->setText(QApplication::translate("MainWindow", "01", nullptr));
        Edit10_2->setText(QApplication::translate("MainWindow", "10", nullptr));
        Edit10_3->setText(QApplication::translate("MainWindow", "00", nullptr));
        Edit10_5->setText(QApplication::translate("MainWindow", "00", nullptr));
        Modbus_Fun_Table->setTabText(Modbus_Fun_Table->indexOf(fun_10), QApplication::translate("MainWindow", "10", nullptr));
        label_1->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\344\270\262\345\217\243\345\217\267\357\274\232</span></p></body></html>", nullptr));
        onUartPushButton->setText(QApplication::translate("MainWindow", "\346\211\223\345\274\200\344\270\262\345\217\243", nullptr));
        label->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:10pt;\">HEX</span></p></body></html>", nullptr));
        Hex_Edit->setText(QApplication::translate("MainWindow", "0", nullptr));
        Hex_to_Dec->setText(QApplication::translate("MainWindow", "\342\206\222", nullptr));
        Dec_to_Hex->setText(QApplication::translate("MainWindow", "\342\206\220", nullptr));
        label_2->setText(QApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:10pt;\">DEC</span></p></body></html>", nullptr));
        Dec_Edit->setText(QApplication::translate("MainWindow", "0", nullptr));
        send_cmd->setText(QApplication::translate("MainWindow", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
