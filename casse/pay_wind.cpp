#include "pay_wind.h"
#include "ui_pay_wind.h"

pay_wind::pay_wind(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::pay_wind)
{
    ui->setupUi(this);
}

pay_wind::~pay_wind()
{
    delete ui;
}
