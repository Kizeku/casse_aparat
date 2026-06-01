/********************************************************************************
** Form generated from reading UI file 'case_wind.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CASE_WIND_H
#define UI_CASE_WIND_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_case_wind
{
public:
    QTableView *tableView;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *pb_call_help;
    QPushButton *pb_pay_button;

    void setupUi(QWidget *case_wind)
    {
        if (case_wind->objectName().isEmpty())
            case_wind->setObjectName("case_wind");
        case_wind->resize(800, 600);
        tableView = new QTableView(case_wind);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(10, 40, 601, 421));
        verticalLayoutWidget = new QWidget(case_wind);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(630, 40, 150, 421));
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

        horizontalLayoutWidget = new QWidget(case_wind);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(270, 480, 511, 61));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pb_call_help = new QPushButton(horizontalLayoutWidget);
        pb_call_help->setObjectName("pb_call_help");

        horizontalLayout->addWidget(pb_call_help);

        pb_pay_button = new QPushButton(horizontalLayoutWidget);
        pb_pay_button->setObjectName("pb_pay_button");

        horizontalLayout->addWidget(pb_pay_button);


        retranslateUi(case_wind);

        QMetaObject::connectSlotsByName(case_wind);
    } // setupUi

    void retranslateUi(QWidget *case_wind)
    {
        case_wind->setWindowTitle(QCoreApplication::translate("case_wind", "Form", nullptr));
        label->setText(QCoreApplication::translate("case_wind", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("case_wind", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("case_wind", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("case_wind", "TextLabel", nullptr));
        pb_call_help->setText(QCoreApplication::translate("case_wind", "PushButton", nullptr));
        pb_pay_button->setText(QCoreApplication::translate("case_wind", "\320\237\320\265\321\200\320\265\320\271\321\202\320\270 \320\272 \320\276\320\277\320\273\320\260\321\202\320\265", nullptr));
    } // retranslateUi

};

namespace Ui {
    class case_wind: public Ui_case_wind {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CASE_WIND_H
