// SPDX-License-Identifier: GPL-3.0-only
#include "BlueTheme.h"

#include <QObject>

QString BlueTheme::id()
{
    return "blue";
}

QString BlueTheme::name()
{
    return QObject::tr("Blue");
}

QPalette BlueTheme::colorScheme()
{
    QPalette p;
    p.setColor(QPalette::Window, QColor(13, 27, 56));
    p.setColor(QPalette::WindowText, QColor(232, 240, 255));
    p.setColor(QPalette::Base, QColor(9, 19, 41));
    p.setColor(QPalette::AlternateBase, QColor(16, 32, 66));
    p.setColor(QPalette::ToolTipBase, QColor(0, 120, 255));
    p.setColor(QPalette::ToolTipText, Qt::white);
    p.setColor(QPalette::Text, QColor(232, 240, 255));
    p.setColor(QPalette::Button, QColor(21, 42, 88));
    p.setColor(QPalette::ButtonText, QColor(232, 240, 255));
    p.setColor(QPalette::BrightText, QColor(255, 99, 99));
    p.setColor(QPalette::Link, QColor(10, 200, 255));
    p.setColor(QPalette::Highlight, QColor(0, 120, 255));
    p.setColor(QPalette::HighlightedText, Qt::white);
    p.setColor(QPalette::PlaceholderText, QColor(120, 140, 180));
    return fadeInactive(p, fadeAmount(), fadeColor());
}

double BlueTheme::fadeAmount()
{
    return 0.5;
}

QColor BlueTheme::fadeColor()
{
    return QColor(13, 27, 56);
}

bool BlueTheme::hasStyleSheet()
{
    return false;
}

QString BlueTheme::appStyleSheet()
{
    return "";
}

QString BlueTheme::tooltip()
{
    return "";
}
