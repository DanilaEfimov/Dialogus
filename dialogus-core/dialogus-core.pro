QT -= gui

TEMPLATE = lib
CONFIG += staticlib

CONFIG += c++20

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

INCLUDE_ROOT = ./include
SOURCE_ROOT = ./src

INCLUDEPATH += $$INCLUDE_ROOT

SOURCES += \
    $$SOURCE_ROOT/core/dialoguscore.cpp \
    $$SOURCE_ROOT/core/user.cpp \
    src/core/chat.cpp \
    src/core/message.cpp

HEADERS += \
    $$INCLUDE_ROOT/core/dialoguscore.h \
    $$INCLUDE_ROOT/core/user.h \
    include/core/alias.h \
    include/core/chat.h \
    include/core/message.h \
    include/dsl_schema/content_node.h

# Default rules for deployment.
unix {
    target.path = $$[QT_INSTALL_PLUGINS]/generic
}
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
    LICENSE.txt \
    README.md
