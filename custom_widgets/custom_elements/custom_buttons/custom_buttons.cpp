#include "custom_buttons.h"

#include <QPainter>
#include <QLinearGradient>

custom_buttons::custom_buttons(QWidget * parent) : QWidget(parent) {

}

void custom_buttons::paintEvent(QPaintEvent *)
{
    QPainter p(this);

    linGradientMethod(&p, rect(), Qt::black, Qt::gray, 15);

    QRect border = rect().adjusted(5,5,-5,-5);

    linGradientMethod(&p, border, Qt::blue, Qt::red, 12); // рамка

    QRect internalArea = border.adjusted(5, 5, -5, -5);

    linGradientMethod(&p, internalArea, Qt::white, Qt::green, 10); // рамка

    p.setPen(Qt::black);
    p.drawText(rect(), Qt::AlignCenter, m_text);

}

void custom_buttons::linGradientMethod(QPainter *pain, QRect rect, QColor startC, QColor endC, int border)
{

    QLinearGradient linGradient(rect.topLeft(), rect.topRight());
    linGradient.setColorAt(0, startC);
    linGradient.setColorAt(1, endC);

    QBrush brush(linGradient);

    pain->setBrush(brush);
    pain->setPen(Qt::NoPen);

    QRectF area = rect.adjusted(0,0,-3,-3);
    pain->drawRoundedRect(area, border, border);
}

QString custom_buttons::text() const
{
    return m_text;
}

void custom_buttons::setText(const QString &newText)
{
    m_text = newText;
    update();
}
