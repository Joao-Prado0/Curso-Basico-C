cmake_minimum_required(VERSION 4.2)
project(teste2 C)

set(CMAKE_C_STANDARD 11)

add_executable(teste2 programArguments/programArguments.c
        Basic/test.c
        Basic/contas.c
        Basic/operators.c
        Binary/binary.c
        Basic/conditional.c
        Basic/loops.c
        Arrays/arraysPrimeNumbers.c
        Arrays/matrix.c
        Functions/TicTacToe.c
        Strings/Challenge1.c
        Strings/Challenge2.c
        pointers/Declaration.c
        pointers/SquareNumber.c
        pointers/StringCounter.c
        pointers/DynamicAllocation.c
        pointers/DynamicAllocation.c
)
