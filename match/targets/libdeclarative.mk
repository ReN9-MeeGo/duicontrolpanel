include dcpdefs.mk
NAME    := libdeclarative.so
LDKIND  := -shared -Wl,--as-needed
CODEGEN := -fPIC
QTDEBUG := 1
QTMODS  := core gui xml
SRCDIRS := declapplet
INCDIRS := lib/src/include lib/src lib/src/appletdb lib/src/widget
DEFS    := $(DCPDEFS) -DQT_PLUGIN
UNITS   := dcpdeclwidget dcpdeclbrief dcpdeclapplet dynamicgconfdatastore \
           moc_dcpdeclapplet moc_dcpdeclwidget moc_dynamicgconfdatastore
