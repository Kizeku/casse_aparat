#include "welcom_window.h"
#include "ui_welcom_window.h"

Welcom_window::Welcom_window(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Welcom_window)
{
    ui->setupUi(this);
}

Welcom_window::~Welcom_window()
{
    delete ui;
}
