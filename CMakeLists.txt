cmake_minimum_required(VERSION 3.16)

project(main LANGUAGES CXX)

# Use C++20
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Set your custom Qt path
set(CMAKE_PREFIX_PATH "$ENV{HOME}/.local/src/qtbase/my_web_build")

# Find Qt (works for both Qt5 and Qt6)
find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core Widgets)
find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

# Sources
set(SOURCES
    main.cpp
    src/micro_diet.cpp
    src/food_widget.cpp
    src/food_dialog.cpp
)

# Headers (optional in CMake, but nice for IDEs)
set(HEADERS
    src/micro_diet.h
    src/food_widget.h
    src/food_dialog.h
    src/food.h
)

# Create executable
add_executable(main
    ${SOURCES}
    ${HEADERS}
)

# Include directories (if needed explicitly)
target_include_directories(main PRIVATE
    $ENV{HOME}/.local/src/qtbase/my_web_build/include
    $ENV{HOME}/.local/src/qtbase/my_web_build/include/QtCore
    $ENV{HOME}/.local/src/qtbase/my_web_build/include/QtWidgets
)

# Link Qt libraries
target_link_libraries(main PRIVATE
    Qt${QT_VERSION_MAJOR}::Core
    Qt${QT_VERSION_MAJOR}::Widgets
)

# RPATH so runtime finds Qt libs
set_target_properties(main PROPERTIES
    BUILD_RPATH "$ENV{HOME}/.local/src/qtbase/my_web_build/lib"
)