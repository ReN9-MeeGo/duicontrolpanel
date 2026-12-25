#ifndef DUICONTROLPANELIF_H
#define DUICONTROLPANELIF_H

/*
 * automatically generated with the command line :
 * m-servicefwgen -p com.nokia.DuiControlPanelIf
 */

#include <QObject>

#include <mservicefwbaseif.h>

class DuiControlPanelIf : public MServiceFwBaseIf
{
Q_OBJECT

public:
    bool appletPage( const QStringList &params );
    bool appletPage( const QString &params );
    void categoryPage( const QString &category );
    void launch();
    void mainPage();

public:
    /*!
     * @brief Constructs a base interface
     * @param preferredService the preferred service provider. Leave
     * empty if no preferred provider. In most cases, this should be left
     * empty.
     * @param parent Parent object
     */

    DuiControlPanelIf( const QString& preferredService = "", QObject* parent = 0 );

    /*!
     * @brief Set the service name
     * @param service Name of the desired service
     */

    void setService(const QString & service);
Q_SIGNALS:
    void closeAppletLaunchers();
};
#endif

