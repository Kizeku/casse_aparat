#include "case_wind.h"
#include "ui_case_wind.h"

#include <QPushButton>

case_wind::case_wind(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::case_wind)
{
    ui->setupUi(this);

    connect(ui->pb_pay_button, &QPushButton::clicked, this, &case_wind::changePage);
    connect(ui->pb_call_help, &QPushButton::clicked, this, &case_wind::callHelp);


}

case_wind::~case_wind()
{
    delete ui;
}

void case_wind::changePage()
{

}

void case_wind::callHelp()
{

}
