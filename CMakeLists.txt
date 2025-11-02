cmake_minimum_required(VERSION 3.10)
project(WordCount)

set(CMAKE_CXX_STANDARD 11)

add_executable(word_count
    main.cpp
    FileHandler.cpp
    WordProcessor.cpp
    CSVWriter.cpp
)