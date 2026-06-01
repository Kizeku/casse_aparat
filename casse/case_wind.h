#ifndef CASE_WIND_H
#define CASE_WIND_H

#include <QWidget>
#include <mainwindow.h>

namespace Ui {
class case_wind;
}

class case_wind : public QWidget
{
    Q_OBJECT

public:
    explicit case_wind(QWidget *parent = nullptr);
    ~case_wind();

private:
    Ui::case_wind *ui;

private slots:
    void changePage();

    void callHelp();
};

#endif // CASE_WIND_H
