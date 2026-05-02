cmake_minimum_required(VERSION 4.1)
project(Sistema_de_Comisiones___Distribuidora_Hayel)

set(CMAKE_CXX_STANDARD 20)

add_executable(Sistema_de_Comisiones___Distribuidora_Hayel main.cpp
        visual.cpp
        funciones.cpp)

# Solo aplicamos esto si estamos en Windows usando el compilador MinGW
if(WIN32 AND MINGW)
    # -static-libgcc: Incluye las funciones básicas de C
    # -static-libstdc++: Incluye la librería estándar de C++
    # -static: Intenta que todas las demás dependencias también sean estáticas
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -static-libgcc -static-libstdc++ -static")
endif()
