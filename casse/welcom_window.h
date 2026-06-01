#ifndef WELCOM_WINDOW_H
#define WELCOM_WINDOW_H

#include <QWidget>

namespace Ui {
class Welcom_window;
}

class Welcom_window : public QWidget
{
    Q_OBJECT

public:
    explicit Welcom_window(QWidget *parent = nullptr);
    ~Welcom_window();

private:
    Ui::Welcom_window *ui;
};

#endif // WELCOM_WINDOW_H
