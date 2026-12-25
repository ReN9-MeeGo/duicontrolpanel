include dcpdefs.mk
NAME    := duicontrolpanel.launch
# meegotouch-boostable: a position independent program with hidden symbols
LDKIND  := -pie -rdynamic -Wl,--as-needed
CODEGEN := -fPIC -fvisibility=hidden -fvisibility-inlines-hidden
QTDEBUG := 1
QTMODS  := core gui network dbus
ROOT    := controlpanel/src
UP      := ../../
SRCDIRS := $(addprefix controlpanel/src,/ /appletmanager /categories /component /page /remote /service) briefsupplier/src
INCDIRS := lib/src/include lib/src lib/src/appletdb lib/src/widget
DEFS    := $(DCPDEFS) '-DM_APPLICATION_NAME="duicontrolpanel.launch"' -DDISABLE_DELAYED_LOADING -DDCP_DISABLE_DEPRECATION_WARNING -DQT_USE_FAST_CONCATENATION \
           -DQT_USE_FAST_OPERATOR_PLUS -DSHEET_ORIENTATION_FIX
UNITS   := dcpcategories category memorycategory filecategory categoryutils dcpappletcategorypage dcpappletpage \
           pages dcppage pagefactory main dcpconfig dcpremoteappletobject dcpremotebriefreceiver dcpremotebrief \
           dcpmostused dcppageopenbutton dcpsinglecomponent dcpmaincategory dcpcontentitemcellcreator \
           dcpappletbuttons dcpappletwidget dcpappletmanager dcptranslationmanager dcpappletlauncherifadaptor \
           duicontrolpanelifadaptor security dcpappletlauncherservice duicontrolpanelservice bsuppliercommands \
           moc_dcppage moc_dcpappletcategorypage moc_pagefactory moc_dcpappletpage moc_dcpremotebriefreceiver \
           moc_dcpremoteappletobject moc_dcpremotebrief moc_dcpmaincategory moc_dcpappletwidget \
           moc_dcppageopenbutton moc_dcpmostused moc_dcpsinglecomponent moc_dcpappletbuttons moc_dcpappletmanager \
           moc_dcptranslationmanager moc_duicontrolpanelservice moc_dcpappletlauncherifadaptor \
           moc_dcpappletlauncherservice moc_duicontrolpanelifadaptor
# Same code, but gcc orders the operands of some compares by its internal declaration numbers,
# which depend on the SDK headers. A header in front gives the order of Nokia's build.
XFLAGS_category := -include QObject
