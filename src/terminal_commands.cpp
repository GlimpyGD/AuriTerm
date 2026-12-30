#include "registry.hpp"
namespace at { void register_terminal(Registry& r) {
#define C(n,d,u,e) r.add({n,"terminal",d,u,e,"Termux / POSIX shell"})
C("pwd","Print the current directory.","pwd","pwd");
C("ls -lah","List files, including hidden files, with readable sizes.","ls -lah [PATH]","ls -lah");
C("cd DIRECTORY","Change the current directory.","cd PATH","cd ~/AuriTerm");
C("mkdir -p DIRECTORY","Create a directory and missing parents.","mkdir -p PATH","mkdir -p src/modules");
C("cp -r SOURCE DEST","Copy files or directories recursively.","cp -r SOURCE DEST","cp -r src src-backup");
C("mv SOURCE DEST","Move or rename a file or directory.","mv SOURCE DEST","mv old.cpp new.cpp");
C("rm -i FILE","Ask before removing a file.","rm -i FILE","rm -i old.txt");
C("find . -type f","List regular files below the current directory.","find PATH -type f","find . -type f");
C("grep -Rni PATTERN .","Search text recursively, showing line numbers.","grep -Rni PATTERN PATH","grep -Rni TODO src");
C("du -sh .","Show the total size of the current directory.","du -sh PATH","du -sh .");
C("df -h","Show filesystem space in human-readable units.","df -h","df -h");
C("uname -a","Print kernel and machine information.","uname -a","uname -a");
C("which clang++","Locate a command in PATH.","which COMMAND","which clang++");
C("tar -czf backup.tar.gz DIRECTORY","Create a gzip-compressed tar archive.","tar -czf ARCHIVE.tar.gz DIRECTORY","tar -czf backup.tar.gz project");
C("unzip archive.zip","Extract a ZIP archive.","unzip ARCHIVE.zip","unzip command-engine.zip");
C("zip -r archive.zip DIRECTORY","Create a ZIP archive from a directory.","zip -r ARCHIVE.zip DIRECTORY","zip -r source.zip AuriTerm-CommandEngine");
C("pkg update","Refresh Termux package indexes.","pkg update","pkg update");
C("pkg update && pkg upgrade -y","Refresh package indexes and upgrade installed Termux packages.","pkg update && pkg upgrade -y","pkg update && pkg upgrade -y");
C("pkg install clang python openjdk-17 mono dotnet-sdk gdb valgrind -y","Attempt to install the language toolchains and debugging tools listed in the reference; availability varies by Termux repository.","pkg install PACKAGE... -y","pkg install clang python openjdk-17 mono dotnet-sdk gdb valgrind -y");
C("pkg install clang cmake make","Install common C/C++ build tools in Termux.","pkg install PACKAGES","pkg install clang cmake make");
#undef C
}}
