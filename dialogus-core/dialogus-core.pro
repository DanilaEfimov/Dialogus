QT -= gui

TEMPLATE = lib
CONFIG += staticlib

CONFIG += c++20

INCLUDE_ROOT = ./include
SOURCE_ROOT = ./src

INCLUDEPATH += $$INCLUDE_ROOT

SOURCES += \
    $$SOURCE_ROOT/dialoguscore.cpp \
    $$SOURCE_ROOT/core/user.cpp \
    $$SOURCE_ROOT/core/chat.cpp \
    $$SOURCE_ROOT/core/message.cpp \
    src/core/readmarker.cpp \
    src/exceptions/invalidargumentexception.cpp \
    src/exceptions/missedfieldexception.cpp \
    src/exceptions/nosuchchatexception.cpp \
    src/exceptions/nosuchidexception.cpp \
    src/exceptions/nosuchmessageexception.cpp \
    src/exceptions/alreadyexistsexception.cpp \
    src/exceptions/nosuchuserexception.cpp \
    src/interfaces/event.cpp

HEADERS += \
    $$INCLUDE_ROOT/dialoguscore.h \
    $$INCLUDE_ROOT/core/user.h \
    $$INCLUDE_ROOT/core/alias.h \
    $$INCLUDE_ROOT/core/chat.h \
    $$INCLUDE_ROOT/core/message.h \
    $$INCLUDE_ROOT/dsl_schema/content_node.h \
    include/core/model.h \
    include/core/readmarker.h \
    include/exceptions/alreadyexistsexception.h \
    include/exceptions/base.h \
    include/exceptions/invalidargumentexception.h \
    include/exceptions/missedfieldexception.h \
    include/exceptions/nosuchchatexception.h \
    include/exceptions/nosuchidexception.h \
    include/exceptions/nosuchmessageexception.h \
    include/exceptions/nosuchuserexception.h \
    include/interfaces/event.h \
    include/interfaces/event_types.h \
    include/utils.h

# Default rules for deployment.
unix {
    target.path = $$[QT_INSTALL_PLUGINS]/generic
}
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
    LICENSE.txt \
    README.md
