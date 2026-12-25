/*
 * automatically generated with the command line :
 * m-servicefwgen -p com.nokia.DuiControlPanelIf
 */

#include "duicontrolpanelif.h"
#include "duicontrolpanelifproxy.h"

bool DuiControlPanelIf::appletPage( const QStringList &params )
{
    return qobject_cast<DuiControlPanelIfProxy*>(interfaceProxy())->appletPage( params ).value();
}

bool DuiControlPanelIf::appletPage( const QString &params )
{
    return qobject_cast<DuiControlPanelIfProxy*>(interfaceProxy())->appletPage( params ).value();
}

void DuiControlPanelIf::categoryPage( const QString &category )
{
    static_cast<DuiControlPanelIfProxy*>(interfaceProxy())->categoryPage( category );
}

void DuiControlPanelIf::launch()
{
    static_cast<DuiControlPanelIfProxy*>(interfaceProxy())->launch();
}

void DuiControlPanelIf::mainPage()
{
    static_cast<DuiControlPanelIfProxy*>(interfaceProxy())->mainPage();
}

DuiControlPanelIf::DuiControlPanelIf( const QString& preferredService, QObject* parent )
    : MServiceFwBaseIf( DuiControlPanelIfProxy::staticInterfaceName(), parent )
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
        setInterfaceProxy( new DuiControlPanelIfProxy( service, "/", QDBusConnection::sessionBus(), this ));
        // allConnectSignals go here (empty block if none)
    connect( interfaceProxy(), SIGNAL( closeAppletLaunchers(  ) ),
             this, SIGNAL( closeAppletLaunchers(  ) ) );

    }
}

void DuiControlPanelIf::setService(const QString & service)
{
    if (service.isEmpty()) return;

    setServiceName( service );
    setInterfaceProxy( new DuiControlPanelIfProxy( service, "/", QDBusConnection::sessionBus(), this ));
    {
    connect( interfaceProxy(), SIGNAL( closeAppletLaunchers(  ) ),
             this, SIGNAL( closeAppletLaunchers(  ) ) );

    }
}

