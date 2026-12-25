/*
 * automatically generated with the command line :
 * m-servicefwgen -p com.nokia.DcpAppletLauncherIf
 */

#include "dcpappletlauncherif.h"
#include "dcpappletlauncherifproxy.h"

bool DcpAppletLauncherIf::appletPageAlone( const QString &appletPath )
{
    return qobject_cast<DcpAppletLauncherIfProxy*>(interfaceProxy())->appletPageAlone( appletPath ).value();
}

void DcpAppletLauncherIf::appletPage( const QString &appletPath )
{
    appletPage( appletPath, QString() );
}

void DcpAppletLauncherIf::appletPage( const QString &appletPath, const QString &_taskTitle )
{
    static_cast<DcpAppletLauncherIfProxy*>(interfaceProxy())->appletPage( appletPath, _taskTitle );
}

void DcpAppletLauncherIf::close()
{
    static_cast<DcpAppletLauncherIfProxy*>(interfaceProxy())->close();
}

void DcpAppletLauncherIf::prestart()
{
    prestart( QString() );
}

void DcpAppletLauncherIf::prestart( const QString &_taskTitle )
{
    static_cast<DcpAppletLauncherIfProxy*>(interfaceProxy())->prestart( _taskTitle );
}

DcpAppletLauncherIf::DcpAppletLauncherIf( const QString& preferredService, QObject* parent )
    : MServiceFwBaseIf( DcpAppletLauncherIfProxy::staticInterfaceName(), parent )
{
    // Resolve the provider service name
    QString service = resolveServiceName( interfaceName(), preferredService );

    bool serviceNameInvalid = service.contains( " " ); // "not provided" - when the service wouldn't run
    if ( serviceNameInvalid ) {
        service.clear();
    }
    setServiceName( service );

    if (!service.isEmpty()) {
        // Construct the D-Bus proxy
        setInterfaceProxy( new DcpAppletLauncherIfProxy( service, "/", QDBusConnection::sessionBus(), this ));
        // allConnectSignals go here (empty block if none)

    }
}

void DcpAppletLauncherIf::setService(const QString & service)
{
    if (service.isEmpty()) return;

    setServiceName( service );
    setInterfaceProxy( new DcpAppletLauncherIfProxy( service, "/", QDBusConnection::sessionBus(), this ));
    {

    }
}

