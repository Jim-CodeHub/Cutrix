cmake_minimum_required(VERSION 3.16)

project(Cutrix VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets LinguistTools)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets LinguistTools)

set(TS_FILES Cutrix_en_US.ts)

set(PROJECT_SOURCES
        main.cpp
        mainwindow.cpp
        mainwindow.h
        mainwindow.ui
        ${TS_FILES}
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(Cutrix
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
        canvas/cruler.h canvas/cruler.cpp
        canvas/cview.cpp canvas/cview.h
        canvas/canvas.h canvas/canvas.cpp
        utils.h utils.cpp
        canvas/paper.h canvas/paper.cpp
        canvas/cards.h canvas/cards.cpp
        xLib/thirdparty/hidapi_0.15.0/include/hidapi.h xLib/thirdparty/hidapi_0.15.0/include/hidapi_winapi.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxabstractooxmlfile.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxabstractooxmlfile_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxabstractsheet.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxabstractsheet_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcell.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcell_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcellformula.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcellformula_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcelllocation.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcellrange.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcellreference.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxchart.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxchart_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxchartsheet.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxchartsheet_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcolor_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxconditionalformatting.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxconditionalformatting_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxcontenttypes_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdatavalidation.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdatavalidation_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdatetype.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdocpropsapp_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdocpropscore_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdocument.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdocument_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdrawing_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxdrawinganchor_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxformat.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxformat_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxglobal.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxmediafile_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxnumformatparser_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxreadsax.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxrelationships_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxrichstring.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxrichstring_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxsharedstrings_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxsimpleooxmlfile_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxstyles_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxtheme_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxutility_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxworkbook.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxworkbook_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxworksheet.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxworksheet_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxzipreader_p.h xLib/thirdparty/QXlsx_1.5.1.1/include/xlsxzipwriter_p.h xLib/thirdparty/zint_2.16.0/include/qzint.h xLib/thirdparty/zint_2.16.0/include/zint.h
    )
# Define target properties for Android with Qt 6 as:
#    set_property(TARGET Cutrix APPEND PROPERTY QT_ANDROID_PACKAGE_SOURCE_DIR
#                 ${CMAKE_CURRENT_SOURCE_DIR}/android)
# For more information, see https://doc.qt.io/qt-6/qt-add-executable.html#target-creation

    qt_create_translation(QM_FILES ${CMAKE_SOURCE_DIR} ${TS_FILES})
else()
    if(ANDROID)
        add_library(Cutrix SHARED
            ${PROJECT_SOURCES}
        )
# Define properties for Android with Qt 5 after find_package() calls as:
#    set(ANDROID_PACKAGE_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/android")
    else()
        add_executable(Cutrix
            ${PROJECT_SOURCES}
        )
    endif()

    qt5_create_translation(QM_FILES ${CMAKE_SOURCE_DIR} ${TS_FILES})
endif()


# The 3rdparty include directories
target_include_directories(Cutrix PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/xLib/thirdparty/hidapi_0.15.0/include
    ${CMAKE_CURRENT_SOURCE_DIR}/xLib/thirdparty/QXlsx_1.5.1.1/include
    ${CMAKE_CURRENT_SOURCE_DIR}/xLib/thirdparty/zint_2.16.0/include
)

target_link_libraries(Cutrix PRIVATE Qt${QT_VERSION_MAJOR}::Widgets
# The 3rdparty libraries
    ${CMAKE_CURRENT_SOURCE_DIR}/xLib/thirdparty/hidapi_0.15.0/lib/windows/x64/hidapi.dll
    ${CMAKE_CURRENT_SOURCE_DIR}/xLib/thirdparty/QXlsx_1.5.1.1/lib/windows/x64/libQXlsx.a
    ${CMAKE_CURRENT_SOURCE_DIR}/xLib/thirdparty/zint_2.16.0/lib/windows/x64/libQtZintDLL.a
    ${CMAKE_CURRENT_SOURCE_DIR}/xLib/thirdparty/zint_2.16.0/lib/windows/x64/zint.dll
)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
if(${QT_VERSION} VERSION_LESS 6.1.0)
  set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.Cutrix)
endif()
set_target_properties(Cutrix PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS Cutrix
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(Cutrix)
endif()
