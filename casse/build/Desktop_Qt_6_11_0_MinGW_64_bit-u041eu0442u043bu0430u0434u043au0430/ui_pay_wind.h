/********************************************************************************
** Form generated from reading UI file 'pay_wind.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PAY_WIND_H
#define UI_PAY_WIND_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pay_wind
{
public:
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;

    void setupUi(QWidget *pay_wind)
    {
        if (pay_wind->objectName().isEmpty())
            pay_wind->setObjectName("pay_wind");
        pay_wind->resize(779, 493);
        horizontalLayoutWidget = new QWidget(pay_wind);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(40, 350, 701, 80));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pushButton = new QPushButton(horizontalLayoutWidget);
        pushButton->setObjectName("pushButton");

        horizontalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(horizontalLayoutWidget);
        pushButton_2->setObjectName("pushButton_2");

        horizontalLayout->addWidget(pushButton_2);

        pushButton_3 = new QPushButton(horizontalLayoutWidget);
        pushButton_3->setObjectName("pushButton_3");

        horizontalLayout->addWidget(pushButton_3);

        pushButton_4 = new QPushButton(horizontalLayoutWidget);
        pushButton_4->setObjectName("pushButton_4");

        horizontalLayout->addWidget(pushButton_4);

        verticalLayoutWidget = new QWidget(pay_wind);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(200, 40, 361, 301));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(verticalLayoutWidget);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        label_2 = new QLabel(verticalLayoutWidget);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        label_3 = new QLabel(verticalLayoutWidget);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        label_4 = new QLabel(verticalLayoutWidget);
        label_4->setObjectName("label_4");

        verticalLayout->addWidget(label_4);


        retranslateUi(pay_wind);

        QMetaObject::connectSlotsByName(pay_wind);
    } // setupUi

    void retranslateUi(QWidget *pay_wind)
    {
        pay_wind->setWindowTitle(QCoreApplication::translate("pay_wind", "Form", nullptr));
        pushButton->setText(QCoreApplication::translate("pay_wind", "PushButton", nullptr));
        pushButton_2->setText(QCoreApplication::translate("pay_wind", "PushButton", nullptr));
        pushButton_3->setText(QCoreApplication::translate("pay_wind", "PushButton", nullptr));
        pushButton_4->setText(QCoreApplication::translate("pay_wind", "PushButton", nullptr));
        label->setText(QCoreApplication::translate("pay_wind", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("pay_wind", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("pay_wind", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("pay_wind", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pay_wind: public Ui_pay_wind {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PAY_WIND_H
