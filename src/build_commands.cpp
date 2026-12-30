#include "registry.hpp"
namespace at { void register_build(Registry& r) {
#define C(n,d,u,e) r.add({n,"build",d,u,e,"build tools must be installed separately"})
C("cmake --version","Check the installed CMake version.","cmake --version","cmake --version");
C("make --version","Check GNU Make availability.","make --version","make --version");
C("clang++ --version","Check Clang++ availability.","clang++ --version","clang++ --version");
C("g++ --version","Check GNU C++ compiler availability.","g++ --version","g++ --version");
C("ninja --version","Check Ninja build tool availability.","ninja --version","ninja --version");
C("cmake -S . -B build","Configure a CMake project.","cmake -S SOURCE -B BUILD","cmake -S . -B build");
C("cmake --build build --parallel 2","Build a CMake project with two jobs.","cmake --build BUILD --parallel N","cmake --build build --parallel 2");
C("make clean","Run the Makefile clean target.","make clean","make clean");
#undef C
}}
