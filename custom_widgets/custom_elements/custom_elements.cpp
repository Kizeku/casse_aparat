#include "custom_elements.h"

#include "custom_buttons/custom_buttons_plugins.h"

custom_elements::custom_elements(QObject *) {
    m_plugins.append(new custom_buttons_plugins(this));
}

QList<QDesignerCustomWidgetInterface *> custom_elements::customWidgets() const
{
    return m_plugins;
}

