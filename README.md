# C++ fundamentals practice

Small console programs for practicing input, scalar types, arrays, strings, conditions, loops, and functions. Each completed exercise has its own entry point and uses standard C++ headers.

## Try an exercise

From the repository root, use a C++17 compiler to build one file at a time. For example, with GCC on macOS or Linux:

    g++ -std=c++17 "c++ basics/input.cpp" -o input
    printf '42\n' | ./input

The program prints "The Value of x: 42". On Windows, use an installed C++17 compiler, run the resulting executable, and enter 42 when it waits for input.

| Exercise | What it demonstrates |
| --- | --- |
| [Scalar types](<c++ basics/datatype.cpp>) | Separate integer and floating-point types and console output. |
| [Arrays](<c++ basics/arrays.cpp>) | Reading five integers into an array and replacing one element. |
| [Line input](<c++ basics/string.cpp>) | Reading a full line, including spaces. |
| [Do-while loop](<c++ basics/whileloop.cpp>) | Counting from 1 to 10. |
| [Functions](<c++ basics/functions.cpp>) | Passing a string to a function. |

The grade exercise covers marks below 60. The empty patterns file is an original placeholder.

All 11 completed exercises compiled as C++17 on Windows and produced the expected output in individual smoke runs.
