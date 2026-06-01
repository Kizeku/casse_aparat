#ifndef CUSTOM_BUTTONS_PLUGINS_H
#define CUSTOM_BUTTONS_PLUGINS_H

#include <QtUiPlugin/QDesignerCustomWidgetInterface>

class custom_buttons_plugins : public QObject, public QDesignerCustomWidgetInterface
{
    Q_OBJECT

    Q_INTERFACES(QDesignerCustomWidgetInterface)

public:
    custom_buttons_plugins(QObject *parent = 0);

    bool isContainer() const;
    bool isInitialized() const;
    QIcon icon() const;
    QString domXml() const;
    QString group() const;
    //QString includeFile() const;
    QString name() const;
    QString toolTip() const;
    QString whatsThis() const;
    QWidget *createWidget(QWidget *parent);
    void initialize(QDesignerFormEditorInterface *core);

private:
    bool m_initialized;
};

#endif // CUSTOM_BUTTONS_PLUGINS_H
