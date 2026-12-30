#include "registry.hpp"
namespace at { void register_csharp(Registry& r) {
#define C(n,d,u,e) r.add({n,"csharp",d,u,e,"dotnet / Mono (availability varies by Termux setup)"})
C("dotnet new console -n AuriApp","Create a console application.","dotnet new console -n NAME","dotnet new console -n AuriApp");
C("dotnet new classlib -n AuriLib","Create a class library.","dotnet new classlib -n NAME","dotnet new classlib -n AuriLib");
C("dotnet new sln -n AuriSolution","Create a solution file.","dotnet new sln -n NAME","dotnet new sln -n AuriSolution");
C("dotnet restore","Restore project dependencies.","dotnet restore","dotnet restore");
C("dotnet build","Build a .NET project.","dotnet build","dotnet build");
C("dotnet build -c Release","Build in Release configuration.","dotnet build -c Release","dotnet build -c Release");
C("dotnet clean","Remove build outputs.","dotnet clean","dotnet clean");
C("dotnet publish -c Release -o ./out","Publish a Release build.","dotnet publish -c Release -o DIRECTORY","dotnet publish -c Release -o ./out");
C("dotnet run","Build and run the current project.","dotnet run","dotnet run");
C("dotnet test","Run project tests.","dotnet test","dotnet test");
C("dotnet format","Format a .NET project.","dotnet format","dotnet format");
C("dotnet list package","List NuGet dependencies.","dotnet list package","dotnet list package");
C("dotnet --info","Show .NET SDK and runtime information.","dotnet --info","dotnet --info");
C("mcs Program.cs","Compile C# with Mono's compiler when installed.","mcs FILE.cs","mcs Program.cs");
C("mono Program.exe","Run a Mono-compiled executable.","mono FILE.exe","mono Program.exe");
C("mono --debug Program.exe","Run with Mono debug information.","mono --debug FILE.exe","mono --debug Program.exe");
C("dotnet sln add AuriApp/AuriApp.csproj","Add a project to the current solution.","dotnet sln add AuriApp/AuriApp.csproj","dotnet sln add AuriApp/AuriApp.csproj");
C("dotnet run --project AuriApp","Run a specific project from a parent directory.","dotnet run --project AuriApp","dotnet run --project AuriApp");
C("dotnet run -- arg1 arg2","Pass command-line arguments to the application.","dotnet run -- arg1 arg2","dotnet run -- arg1 arg2");
C("dotnet watch run","Watch source files and rebuild/restart the app after changes.","dotnet watch run","dotnet watch run");
C("dotnet add package Newtonsoft.Json","Add a NuGet package to the project.","dotnet add package Newtonsoft.Json","dotnet add package Newtonsoft.Json");
C("dotnet remove package Newtonsoft.Json","Remove a NuGet package from the project.","dotnet remove package Newtonsoft.Json","dotnet remove package Newtonsoft.Json");
C("dotnet test --logger \"console;verbosity=detailed\"","Run tests with detailed console output.","dotnet test --logger \"console;verbosity=detailed\"","dotnet test --logger \"console;verbosity=detailed\"");
C("dotnet trace collect --process-id <pid>","Collect a performance trace from a running .NET process.","dotnet trace collect --process-id <pid>","dotnet trace collect --process-id <pid>");
C("dotnet dump collect -p <pid>","Capture a process dump for .NET crash diagnostics.","dotnet dump collect -p <pid>","dotnet dump collect -p <pid>");

#undef C
}}
