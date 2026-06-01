#ifndef CUSTOM_ELEMENTS_H
#define CUSTOM_ELEMENTS_H

#include <QtDesigner/QtDesigner>

#include <QtCore/qplugin.h>

class custom_elements : public QObject, public QDesignerCustomWidgetCollectionInterface
{
    Q_OBJECT

    Q_INTERFACES(QDesignerCustomWidgetCollectionInterface)

public:
    explicit custom_elements(QObject * parent = nullptr);

    QList<QDesignerCustomWidgetInterface*> customWidgets() const override;

private:
    QList<QDesignerCustomWidgetInterface * > m_plugins;
};

#endif // CUSTOM_ELEMENTS_H
