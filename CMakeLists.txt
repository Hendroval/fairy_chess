cmake_minimum_required(VERSION 4.2)
project(fairy_chess)

set(CMAKE_CXX_STANDARD 26)

add_executable(fairy_chess main.cpp
        chessUtils.h
        pieces.h
        boardBasics.h)
