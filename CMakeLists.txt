cmake_minimum_required(VERSION 3.16)
project(LibraTech VERSION 0.1 LANGUAGES CXX)

# Habilitar características automáticas de Qt
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Encontrar Qt6 (Widgets)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# Lista de fuentes y cabeceras
set(PROJECT_SOURCES
    main.cpp
    src/vista/MainWindow.cpp
    src/vista/MainWindow.h
    src/vista/mainwindow.ui         # <-- archivo UI en la raíz
    src/modelo/libro.h src/modelo/libro.cpp
    src/modelo/usuario.h src/modelo/usuario.cpp
    src/modelo/prestamo.h src/modelo/prestamo.cpp
    src/controlador/bibliotecacontroller.h src/controlador/bibliotecacontroller.cpp
    src/modelo/librodigital.h src/modelo/librodigital.cpp
    src/modelo/factorialibros.h src/modelo/factorialibros.cpp
    src/modelo/categoria.h src/modelo/categoria.cpp
    src/modelo/librofisico.h src/modelo/librofisico.cpp
)

# Crear el ejecutable
qt_add_executable(LibraTech
    MANUAL_FINALIZATION
    ${PROJECT_SOURCES}
)

# Linkear librerías de Qt
target_link_libraries(LibraTech PRIVATE Qt6::Widgets)

# Propiedades del ejecutable
set_target_properties(LibraTech PROPERTIES
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

# Finalización para Qt6
if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(LibraTech)
endif()
