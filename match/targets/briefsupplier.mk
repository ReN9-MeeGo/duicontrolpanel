include dcpdefs.mk
NAME    := duicontrolpanel-briefsupplier
LDKIND  := -Wl,--as-needed
QTDEBUG := 1
QTMODS  := core gui network
SRCDIRS := briefsupplier/src
INCDIRS := lib/src/include lib/src lib/src/appletdb lib/src/widget
DEFS    := $(DCPDEFS) -DDCP_DISABLE_DEPRECATION_WARNING
UNITS   := stream bsuppliercommands fakeapplicationservice briefsupplier main moc_briefsupplier moc_stream \
           moc_fakeapplicationservice
