cmake_minimum_required(VERSION 4.1)
project(Sistema_de_Comisiones___Distribuidora_Hayel)

set(CMAKE_CXX_STANDARD 20)

add_executable(Sistema_de_Comisiones___Distribuidora_Hayel main.cpp
        visual.cpp
        funciones.cpp)

if(WIN32 AND MINGW)
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -static-libgcc -static-libstdc++ -static")
endif()
