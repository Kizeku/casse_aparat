#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "pay_wind.h"
#include "case_wind.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->centralwidget->resize(1200,800);
    pay_wind *pay_wind{new class pay_wind()};
    case_wind *case_win{new class case_wind()};


    ui->sw_main_lay->addWidget(case_win);

    ui->sw_main_lay->addWidget(pay_wind);
}

MainWindow::~MainWindow()
{
    delete ui;
}

uint8_t MainWindow::getIdPage() const
{
    return idPage;
}

void MainWindow::setIdPage(uint8_t newIdPage)
{
    idPage = newIdPage;
}

void MainWindow::changePage()
{
    ui->sw_main_lay->setCurrentIndex(idPage);
}
