cmake_minimum_required(VERSION 3.10)
project(Tic-Tac-Toe)

find_package(fmt CONFIG REQUIRED)

add_executable(TicTacToe main.cpp TicTacToe.cpp)

target_link_libraries(TicTacToe PRIVATE fmt::fmt)
