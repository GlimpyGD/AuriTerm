#include "registry.hpp"
namespace at { void register_java(Registry& r) {
#define C(n,d,u,e) r.add({n,"java",d,u,e,"OpenJDK"})
C("javac Main.java","Compile a Java source file.","javac FILE.java","javac Main.java");
C("javac -d bin src/*.java","Compile Java sources into an output directory.","javac -d OUT SOURCES","javac -d bin src/*.java");
C("javac -Xlint:all Main.java","Enable recommended compiler warnings.","javac -Xlint:all FILE.java","javac -Xlint:all Main.java");
C("jar cvf app.jar -C bin .","Package compiled classes into a JAR.","jar cvf ARCHIVE -C DIRECTORY .","jar cvf app.jar -C bin .");
C("jar cfe app.jar Main -C bin .","Create an executable JAR with a main class.","jar cfe ARCHIVE MAINCLASS -C DIRECTORY .","jar cfe app.jar Main -C bin .");
C("mvn clean package","Clean and package a Maven project.","mvn clean package","mvn clean package");
C("gradle build","Build a Gradle project.","gradle build","gradle build");
C("java Main","Run a compiled Java class.","java CLASS","java Main");
C("java -jar app.jar","Run an executable JAR.","java -jar ARCHIVE.jar","java -jar app.jar");
C("java -ea Main","Enable Java assertions.","java -ea CLASS","java -ea Main");
C("javap -c Main","Disassemble Java bytecode.","javap -c CLASS","javap -c Main");
C("javap -p Main","Show class members including private members.","javap -p CLASS","javap -p Main");
C("jar tf app.jar","List files in a JAR archive.","jar tf ARCHIVE.jar","jar tf app.jar");
C("jshell","Launch the Java interactive shell.","jshell","jshell");
C("jdb Main","Launch the Java debugger.","jdb CLASS","jdb Main");
C("jps -l","List Java processes and main classes.","jps -l","jps -l");
C("java -verbose:gc Main","Log garbage collection activity.","java -verbose:gc CLASS","java -verbose:gc Main");
C("javac -cp lib/*:. Main.java","Compile with external JAR files and the current directory on the classpath.","javac -cp lib/*:. Main.java","javac -cp lib/*:. Main.java");
C("java -cp bin Main","Run a class from a custom output directory.","java -cp bin Main","java -cp bin Main");
C("java -Xmx512m -Xms128m Main","Set initial and maximum JVM heap sizes.","java -Xmx512m -Xms128m Main","java -Xmx512m -Xms128m Main");
C("javac -g Main.java","Compile Java source with debugging information.","javac -g Main.java","javac -g Main.java");
C("jstack <pid>","Print thread stack traces for a running JVM process.","jstack <pid>","jstack <pid>");
C("jstat -gc <pid> 1000","Sample garbage-collection statistics every second.","jstat -gc <pid> 1000","jstat -gc <pid> 1000");
C("jmap -histo <pid>","Display a histogram of objects in a JVM heap.","jmap -histo <pid>","jmap -histo <pid>");
C("jcmd <pid> VM.version","Query the JVM version for a running process.","jcmd <pid> VM.version","jcmd <pid> VM.version");

#undef C
}}
