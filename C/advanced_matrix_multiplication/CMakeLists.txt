cmake_minimum_required(VERSION 3.10)
project(MatrixMultiplier C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# 1. Force the compiled binary to land in the 'exec' directory at the root
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/exec)

# 2. Define the executable and list all source files across directories
add_executable(matrix_app src/main.c lib/mat.c)

# 3. Tell the compiler where to find header files (so #include "mat.h" works)
target_include_directories(matrix_app PRIVATE lib)
