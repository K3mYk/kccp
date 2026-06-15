cmake_minimum_required(VERSION 3.20)
project(ZadClassKcpp)

set(CMAKE_CXX_STANDARD 20)

include_directories(include)

file(GLOB_RECURSE SOURCES "src/*.cc")

add_executable(ZadClassKcpp main.cc ${SOURCES}
        src/ZadKcpp.cc
        include/ZadKcpp.h
        src/ZadKsztalt.cc
        include/ZadKsztalt.h
        src/ZadGra.cc
        include/ZadGra.h
        src/ZadSilnia.cc
        include/ZadSilnia.h
        src/ZadParzysta.cc
        include/ZadParzysta.h
        src/ZadPrzeciazaniePole.cc
        include/ZadPrzeciazaniePole.h
        src/ZadArytmetykaWskaznikowSuma.cc
        include/ZadArytmetykaWskaznikowSuma.h
        src/ZadCinCoutFile.cc
        include/ZadCinCoutFile.h
        src/ZadStruct.cc
        include/ZadStruct.h
        src/ZadClass.cc
        include/ZadClass.h
        src/ZadMetodyAbstrakcyjne.cc
        include/ZadMetodyAbstrakcyjne.h)