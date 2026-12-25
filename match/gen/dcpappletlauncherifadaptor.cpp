/*
 * automatically generated with the command line :
 * m-servicefwgen -a com.nokia.DcpAppletLauncherIf
 *
 * m-servicefwgen is Copyright (C) 2011 Nokia Corporation and/or its subsidiary(-ies).
 *
 * This is an auto-generated file.
 * Do not edit! All changes made to it will be lost.
 */

#include "dcpappletlauncherifadaptor.h"

#include <MComponentData>
#include <MDebug>

#include <QtCore/QMetaObject>
#include <QtCore/QByteArray>
#include <QtCore/QList>
#include <QtCore/QMap>
#include <QtCore/QString>
#include <QtCore/QStringList>
#include <QtCore/QVariant>

/*
 * Implementation of adaptor class DcpAppletLauncherIfAdaptor
 */

DcpAppletLauncherIfAdaptor::DcpAppletLauncherIfAdaptor(QObject *parent)
    : QDBusAbstractAdaptor(parent)
{
    // constructor
    setAutoRelaySignals(true);
}

DcpAppletLauncherIfAdaptor::~DcpAppletLauncherIfAdaptor()
{
    // destructor
}

bool DcpAppletLauncherIfAdaptor::appletPageAlone(const QString &appletPath)
{
    // handle method call com.nokia.DcpAppletLauncherIf.appletPageAlone
    bool out0;
    QMetaObject::invokeMethod(parent(), "appletPageAlone", Q_RETURN_ARG(bool, out0), Q_ARG(QString, appletPath));
    return out0;
}

void DcpAppletLauncherIfAdaptor::appletPage(const uint _windowId, const QString _taskTitle, const QString &appletPath)
{
    MComponentData::ChainData thisData( _windowId, _taskTitle );
    MComponentData::pushChainData( thisData );

    // handle method call com.nokia.DcpAppletLauncherIf.appletPage
    QMetaObject::invokeMethod(parent(), "appletPage", Q_ARG(QString, appletPath));
}

void DcpAppletLauncherIfAdaptor::close()
{
    // handle method call com.nokia.DcpAppletLauncherIf.close
    QMetaObject::invokeMethod(parent(), "close");
}

void DcpAppletLauncherIfAdaptor::prestart(const uint _windowId, const QString _taskTitle)
{
    MComponentData::ChainData thisData( _windowId, _taskTitle );
    MComponentData::pushChainData( thisData );

    // handle method call com.nokia.DcpAppletLauncherIf.prestart
    QMetaObject::invokeMethod(parent(), "prestart");
}

