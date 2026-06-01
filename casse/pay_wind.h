#ifndef PAY_WIND_H
#define PAY_WIND_H

#include <QWidget>

namespace Ui {
class pay_wind;
}

class pay_wind : public QWidget
{
    Q_OBJECT

public:
    explicit pay_wind(QWidget *parent = nullptr);
    ~pay_wind();

private:
    Ui::pay_wind *ui;
};

#endif // PAY_WIND_H
