include dcpdefs.mk
NAME    := libduicontrolpanel.so.0.9.0
LDKIND  := -shared -Wl,--as-needed -Wl,-soname,libduicontrolpanel.so.0
CODEGEN := -fPIC
QTMODS  := core gui dbus
QTDEBUG := 1
SRCDIRS := lib/src lib/src/appletdb lib/src/widget
INCDIRS := lib/src/include
INCS    := -I$(CURDIR)/compat
DEFS    := $(DCPDEFS) \
           -DDCP_DISABLE_DEPRECATION_WARNING -DQT_USE_FAST_CONCATENATION -DQT_USE_FAST_OPERATOR_PLUS
UNITS   := dcpperflogger duicontrolpanelif duicontrolpanelifproxy dcpappletlauncherif dcpappletlauncherifproxy \
           dcpappletobject dcpstylablewidget dcpmostusedcounter dcpappletplugin dcpwidget dcpbrief dcpappletmetadata \
           dcpwrongapplets dcpappletdb dcpwidgettypes dcpcontentitem dcpcontentbutton dcpretranslator dcpdebug \
           moc_duicontrolpanelif moc_duicontrolpanelifproxy moc_dcpappletlauncherif moc_dcpappletlauncherifproxy \
           moc_dcpwidget moc_dcpappletplugin moc_dcpappletmetadata moc_dcpappletdb moc_dcpappletobject \
           moc_dcpstylablewidget moc_dcpbrief moc_dcpwrongapplets moc_dcpretranslator moc_dcpcontentbutton moc_dcpcontentitem
