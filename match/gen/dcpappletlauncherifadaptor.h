/*
 * automatically generated with the command line :
 * m-servicefwgen -a com.nokia.DcpAppletLauncherIf
 *
 * m-servicefwgen is Copyright (C) 2011 Nokia Corporation and/or its subsidiary(-ies).
 *
 * This is an auto-generated file.
 * This file may have been hand-edited. Look for HAND-EDIT comments
 * before re-generating it.
 */

#ifndef DCPAPPLETLAUNCHERIFADAPTOR_H_1798235645
#define DCPAPPLETLAUNCHERIFADAPTOR_H_1798235645

#include <QtCore/QObject>
#include <QtDBus/QtDBus>
class QByteArray;
template<class T> class QList;
template<class Key, class Value> class QMap;
class QString;
class QStringList;
class QVariant;

/*
 * Adaptor class for interface com.nokia.DcpAppletLauncherIf
 */
class DcpAppletLauncherIfAdaptor: public QDBusAbstractAdaptor
{
    Q_OBJECT
    Q_CLASSINFO("D-Bus Interface", "com.nokia.DcpAppletLauncherIf")
    Q_CLASSINFO("D-Bus Introspection", ""
"  <interface name=\"com.nokia.DcpAppletLauncherIf\">\n"
"    <method name=\"appletPage\">\n"
"      <arg direction=\"in\" type=\"u\" name=\"_windowId\"/>\n"
"      <arg direction=\"in\" type=\"s\" name=\"_taskTitle\"/>\n"
"      <arg direction=\"in\" type=\"s\" name=\"appletPath\"/>\n"
"    </method>\n"
"    <method name=\"appletPageAlone\">\n"
"      <arg direction=\"in\" type=\"s\" name=\"appletPath\"/>\n"
"      <arg direction=\"out\" type=\"b\" name=\"\"/>\n"
"    </method>\n"
"    <method name=\"prestart\">\n"
"      <arg direction=\"in\" type=\"u\" name=\"_windowId\"/>\n"
"      <arg direction=\"in\" type=\"s\" name=\"_taskTitle\"/>\n"
"    </method>\n"
"    <method name=\"close\"/>\n"
"  </interface>\n"
        "")
public:
    DcpAppletLauncherIfAdaptor(QObject *parent);
    virtual ~DcpAppletLauncherIfAdaptor();

public: // PROPERTIES
public Q_SLOTS: // METHODS
    bool appletPageAlone(const QString &appletPath);
    Q_NOREPLY void appletPage(const uint _windowId, const QString _taskTitle, const QString &appletPath);
    void close();
    Q_NOREPLY void prestart(const uint _windowId, const QString _taskTitle);
Q_SIGNALS: // SIGNALS
};

#endif
