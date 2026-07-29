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
        Pointers/Declaration.c
        Pointers/SquareNumber.c
        Pointers/StringCounter.c
        Pointers/DynamicAllocation.c
        Pointers/DynamicAllocation.c
        Struct/Exercise1.c
        Struct/PointersToStructs.c
        Struct/Challenge2.c
        FileManipulation/CountLineInFile.c
        FileManipulation/FileReader.c
        FileManipulation/FilePosition.c
)
