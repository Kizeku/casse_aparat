#ifndef CUSTOM_BUTTONS_H
#define CUSTOM_BUTTONS_H

#include<QtWidgets/QWidget>

class custom_buttons : public QWidget
{

    Q_OBJECT

    Q_PROPERTY(QString text READ text WRITE setText DESIGNABLE true)
public:
    custom_buttons(QWidget * parent = nullptr);

    QString text() const;
    void setText(const QString &newText);

signals:
    void textChanged();

protected:
    void paintEvent(QPaintEvent *event) override;

    void linGradientMethod(QPainter*, QRect, QColor, QColor, int);


private:
    QString m_text = "empty";
    Q_PROPERTY(QString text READ text WRITE setText NOTIFY textChanged FINAL)
};

#endif // CUSTOM_BUTTONS_H
