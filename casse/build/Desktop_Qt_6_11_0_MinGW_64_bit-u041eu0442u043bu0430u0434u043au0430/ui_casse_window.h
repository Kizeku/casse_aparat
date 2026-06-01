/********************************************************************************
** Form generated from reading UI file 'casse_window.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CASSE_WINDOW_H
#define UI_CASSE_WINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *pb_call_help;
    QPushButton *pb_go_to_pay;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QTableWidget *tbw_produvt_list;

    void setupUi(QWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName("Form");
        Form->resize(654, 440);
        horizontalLayoutWidget = new QWidget(Form);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(160, 360, 491, 61));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pb_call_help = new QPushButton(horizontalLayoutWidget);
        pb_call_help->setObjectName("pb_call_help");

        horizontalLayout->addWidget(pb_call_help);

        pb_go_to_pay = new QPushButton(horizontalLayoutWidget);
        pb_go_to_pay->setObjectName("pb_go_to_pay");

        horizontalLayout->addWidget(pb_go_to_pay);

        horizontalLayoutWidget_2 = new QWidget(Form);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(20, 10, 611, 80));
        horizontalLayout_2 = new QHBoxLayout(horizontalLayoutWidget_2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        tbw_produvt_list = new QTableWidget(Form);
        tbw_produvt_list->setObjectName("tbw_produvt_list");
        tbw_produvt_list->setGeometry(QRect(20, 100, 421, 251));

        retranslateUi(Form);

        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QWidget *Form)
    {
        Form->setWindowTitle(QCoreApplication::translate("Form", "Form", nullptr));
        pb_call_help->setText(QCoreApplication::translate("Form", "\320\222\321\213\320\267\320\276\320\262\320\260 \320\272\320\276\320\275\321\201\321\203\320\273\321\214\321\202\320\260\320\275\321\202\320\260", nullptr));
        pb_go_to_pay->setText(QCoreApplication::translate("Form", "\320\237\320\265\321\200\320\265\320\271\321\202\320\270 \320\272 \320\276\320\277\320\273\320\260\321\202\320\265", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CASSE_WINDOW_H
