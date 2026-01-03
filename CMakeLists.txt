cmake_minimum_required(VERSION 4.0)
project(learn_cpp)

set(CMAKE_CXX_STANDARD 14)

add_executable(learn_cpp
        src/practice/examples/01_hello_world.cpp
        src/practice/examples/02_comments.cpp
        src/practice/examples/03_errors.cpp
        src/practice/examples/04_statements.cpp
        src/practice/examples/05_functions.cpp
        src/practice/examples/06_input_output.cpp
        src/practice/examples/07_input_output_getline.cpp
        src/practice/examples/08_number_systems.cpp
        src/practice/examples/09_integers.cpp
        src/practice/examples/10_integer_modifiers.cpp
        src/practice/examples/11_fractional_numbers.cpp
        src/practice/examples/12_booleans.cpp
        src/practice/exercises/01_functions.cpp
        src/main.cpp)
