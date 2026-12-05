cmake_minimum_required(VERSION 3.5)

project(Question1 VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)

set(PROJECT_SOURCES
        main.cpp
        book.cpp
        book.h
        book.ui
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(Question1
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
        bookwriter.h bookwriter.cpp
        bookinput.h bookinput.cpp
    )
else()
    if(ANDROID)
        add_library(Question1 SHARED
            ${PROJECT_SOURCES}
        )
    else()
        add_executable(Question1
            ${PROJECT_SOURCES}
        )
    endif()
endif()

target_link_libraries(Question1 PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)

if(${QT_VERSION} VERSION_LESS 6.1.0)
  set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.Question1)
endif()
set_target_properties(Question1 PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE OFF  # Enable console output
)

include(GNUInstallDirs)
install(TARGETS Question1
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    # Comment this to ensure console output remains active
    # qt_finalize_executable(Question1)
endif()
