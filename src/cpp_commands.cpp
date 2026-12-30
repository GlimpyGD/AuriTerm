#include "registry.hpp"
namespace at { void register_cpp(Registry& r) {
#define C(n,d,u,e) r.add({n,"cpp",d,u,e,"clang++ / g++"})
C("g++ main.cpp -o main","Compile one C++ source file.","g++ main.cpp -o main","g++ main.cpp -o main");
C("g++ -std=c++17 main.cpp -o main","Compile using C++17.","g++ -std=c++17 FILE -o OUTPUT","g++ -std=c++17 main.cpp -o main");
C("g++ -std=c++20 main.cpp -o main","Compile using C++20.","g++ -std=c++20 FILE -o OUTPUT","g++ -std=c++20 main.cpp -o main");
C("g++ -Wall -Wextra main.cpp -o main","Enable common compiler warnings.","g++ -Wall -Wextra FILE -o OUTPUT","g++ -Wall -Wextra main.cpp -o main");
C("g++ -Werror main.cpp -o main","Treat warnings as errors.","g++ -Werror FILE -o OUTPUT","g++ -Werror main.cpp -o main");
C("g++ -O2 main.cpp -o main","Build with optimization level 2.","g++ -O2 FILE -o OUTPUT","g++ -O2 main.cpp -o main");
C("g++ -O3 main.cpp -o main","Build with optimization level 3.","g++ -O3 FILE -o OUTPUT","g++ -O3 main.cpp -o main");
C("g++ -g main.cpp -o main","Include debugger symbols.","g++ -g FILE -o OUTPUT","g++ -g main.cpp -o main");
C("clang++ main.cpp -o main","Compile with Clang++.","clang++ FILE -o OUTPUT","clang++ main.cpp -o main");
C("g++ -c utils.cpp -o utils.o","Compile a source file to an object file.","g++ -c FILE -o OBJECT","g++ -c utils.cpp -o utils.o");
C("g++ main.o utils.o -o app","Link object files.","g++ OBJECTS -o OUTPUT","g++ main.o utils.o -o app");
C("cmake -B build && cmake --build build","Configure and build a CMake project.","cmake -B build && cmake --build build","cmake -B build && cmake --build build");
C("make -j$(nproc)","Build a Makefile project using available CPU cores.","make -jN","make -j$(nproc)");
C("./main","Run the compiled program.","./PROGRAM","./main");
C("./main arg1 arg2","Run the compiled program with command-line arguments.","./PROGRAM ARGUMENTS...","./main arg1 arg2");
C("time ./main","Measure program execution time.","time ./PROGRAM","time ./main");
C("ldd ./main","Show shared-library dependencies where supported.","ldd ./PROGRAM","ldd ./main");
C("nm ./main","List symbols in a binary.","nm FILE","nm ./main");
C("strings ./main","Print readable strings embedded in a binary.","strings FILE","strings ./main");
C("g++ src/*.cpp -Iinclude -o app","Compile multiple C++ files using a custom header directory.","g++ src/*.cpp -Iinclude -o app","g++ src/*.cpp -Iinclude -o app");
C("gdb ./main","Launch GDB for an executable.","gdb ./main","gdb ./main");
C("gdb -ex run --args ./main arg1","Start GDB and run the program with an argument.","gdb -ex run --args ./main arg1","gdb -ex run --args ./main arg1");
C("valgrind --leak-check=full ./main","Check for memory leaks and invalid memory access when Valgrind is available.","valgrind --leak-check=full ./main","valgrind --leak-check=full ./main");
C("g++ -fsanitize=address -g main.cpp -o main","Build with AddressSanitizer instrumentation.","g++ -fsanitize=address -g main.cpp -o main","g++ -fsanitize=address -g main.cpp -o main");
C("g++ -fsanitize=undefined -g main.cpp -o main","Build with UndefinedBehaviorSanitizer instrumentation.","g++ -fsanitize=undefined -g main.cpp -o main","g++ -fsanitize=undefined -g main.cpp -o main");

#undef C
}}
