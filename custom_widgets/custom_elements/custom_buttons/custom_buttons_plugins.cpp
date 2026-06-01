#include "custom_buttons_plugins.h"
#include "custom_buttons.h"

custom_buttons_plugins::custom_buttons_plugins(QObject *parent) : QObject(parent) {
    m_initialized = false;
}


void custom_buttons_plugins::initialize(QDesignerFormEditorInterface * /* core */)
{
    if (m_initialized)
        return;

    // Add extension registrations, etc. here

    m_initialized = true;
}

bool custom_buttons_plugins::isInitialized() const
{
    return m_initialized;
}

QWidget *custom_buttons_plugins::createWidget(QWidget *parent)
{
    return new custom_buttons(parent);
}

QString custom_buttons_plugins::name() const
{
    return QLatin1String("custom_buttons");
}

QString custom_buttons_plugins::group() const
{
    return QLatin1String("");
}

QIcon custom_buttons_plugins::icon() const
{
    return QIcon(QLatin1String(""));
}

QString custom_buttons_plugins::toolTip() const
{
    return QLatin1String("");
}

QString custom_buttons_plugins::whatsThis() const
{
    return QLatin1String("");
}

bool custom_buttons_plugins::isContainer() const
{
    return false;
}

QString custom_buttons_plugins::domXml() const {
    return QLatin1String(R"(
            <ui language="c++">
                <widget class="custom_buttons" name="custom_buttons">
                     <property name="text">
                        <string></string>
                     </property>
                </widget>
            </ui>)");
}