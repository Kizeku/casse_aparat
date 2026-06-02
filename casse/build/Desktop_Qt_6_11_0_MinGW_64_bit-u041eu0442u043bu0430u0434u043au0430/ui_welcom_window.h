/********************************************************************************
** Form generated from reading UI file 'welcom_window.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WELCOM_WINDOW_H
#define UI_WELCOM_WINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Welcom_window
{
public:
    QTabWidget *tbw_adv_slider;

    void setupUi(QWidget *Welcom_window)
    {
        if (Welcom_window->objectName().isEmpty())
            Welcom_window->setObjectName("Welcom_window");
        Welcom_window->resize(800, 600);
        tbw_adv_slider = new QTabWidget(Welcom_window);
        tbw_adv_slider->setObjectName("tbw_adv_slider");
        tbw_adv_slider->setGeometry(QRect(-20, -20, 831, 631));

        retranslateUi(Welcom_window);

        QMetaObject::connectSlotsByName(Welcom_window);
    } // setupUi

    void retranslateUi(QWidget *Welcom_window)
    {
        Welcom_window->setWindowTitle(QCoreApplication::translate("Welcom_window", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Welcom_window: public Ui_Welcom_window {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WELCOM_WINDOW_H
