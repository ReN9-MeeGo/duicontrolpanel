#ifndef DCPAPPLETLAUNCHERIF_H
#define DCPAPPLETLAUNCHERIF_H

/*
 * automatically generated with the command line :
 * m-servicefwgen -p com.nokia.DcpAppletLauncherIf
 */

#include <QObject>

#include <mservicefwbaseif.h>

class DcpAppletLauncherIf : public MServiceFwBaseIf
{
Q_OBJECT

public:
    bool appletPageAlone( const QString &appletPath );
    void appletPage( const QString &appletPath );
    void appletPage( const QString &appletPath, const QString &_taskTitle );
    void close();
    void prestart();
    void prestart( const QString &_taskTitle );

public:
    /*!
     * @brief Constructs a base interface
     * @param preferredService the preferred service provider. Leave
     * empty if no preferred provider. In most cases, this should be left
     * empty.
     * @param parent Parent object
     */

    DcpAppletLauncherIf( const QString& preferredService = "", QObject* parent = 0 );

    /*!
     * @brief Set the service name
     * @param service Name of the desired service
     */

    void setService(const QString & service);
Q_SIGNALS:

};
#endif

