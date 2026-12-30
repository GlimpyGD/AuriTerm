#include "registry.hpp"
namespace at { void register_debug(Registry& r) {
#define C(n,d,u,e) r.add({n,"debug",d,u,e,"tool support depends on platform"})
C("gdb ./main","Start GDB for an executable.","gdb PROGRAM","gdb ./main");
C("gdb -ex run --args ./main arg1","Run a program under GDB with arguments.","gdb -ex run --args PROGRAM ARGS...","gdb -ex run --args ./main arg1");
C("valgrind --leak-check=full ./main","Check memory behavior with Valgrind where supported.","valgrind --leak-check=full PROGRAM","valgrind --leak-check=full ./main");
C("python -m pdb main.py","Debug a Python script.","python -m pdb FILE.py","python -m pdb main.py");
C("python -m trace --trace main.py","Trace Python line execution.","python -m trace --trace FILE.py","python -m trace --trace main.py");
C("python -Wd main.py","Display Python warnings.","python -Wd FILE.py","python -Wd main.py");
C("javac -g Main.java","Compile Java with debug information.","javac -g FILE.java","javac -g Main.java");
C("jstack PID","Print JVM thread stack traces for a process.","jstack PID","jstack 1234");
C("jstat -gc PID 1000","Sample JVM garbage collection stats every second.","jstat -gc PID MILLIS","jstat -gc 1234 1000");
C("jmap -histo PID","Display a JVM heap histogram.","jmap -histo PID","jmap -histo 1234");
#undef C
}}
