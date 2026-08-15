QT += core widgets

CONFIG += c++20

# Your sources
SOURCES += \
    main.cpp \
    src/micro_diet.cpp \
    src/food_widget.cpp \
    src/food_dialog.cpp 

# Your headers
HEADERS += \
    src/micro_diet.h \
    src/food_widget.h \
    src/food_dialog.h \
    src/food.h

# Include paths (your custom Qt build)
INCLUDEPATH += \
    $$HOME/.local/src/qtbase/my_build/include \
    $$HOME/.local/src/qtbase/my_build/include/QtCore \
    $$HOME/.local/src/qtbase/my_build/include/QtWidgets

# Library paths
LIBS += -L$$HOME/.local/src/qtbase/my_build/lib

# Runtime path (so executable finds Qt libs)
QMAKE_RPATHDIR += $$HOME/.local/src/qtbase/my_build/lib

# Output binary name
TARGET = main