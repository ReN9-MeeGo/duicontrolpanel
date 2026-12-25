include dcpdefs.mk
NAME    := libqml.so
LDKIND  := -shared -Wl,--as-needed
CODEGEN := -fPIC
QTDEBUG := 1
QTMODS  := core gui declarative
SRCDIRS := qmlapplet
INCDIRS := lib/src/include lib/src lib/src/appletdb lib/src/widget
DEFS    := $(DCPDEFS) -DQT_PLUGIN
UNITS   := dcpqmlwidget dcpqmlapplet dcpqmlgconfitem dcpqmlbrief dcpqmlcontacter \
           moc_dcpqmlcontacter moc_dcpqmlapplet moc_dcpqmlwidget moc_dcpqmlgconfitem
# Same code, but gcc orders the operands of some compares by its internal declaration numbers,
# which depend on the SDK headers. A header in front gives the order of Nokia's build.
XFLAGS_dcpqmlapplet := -include MApplication
