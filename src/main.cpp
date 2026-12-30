#include "executor.hpp"
#include "system_info.hpp"
#include <iostream>
#include <string>
int main(int argc, char** argv) {
    at::Registry r;
    at::register_cpp(r); at::register_python(r); at::register_java(r);
    at::register_csharp(r); at::register_git(r); at::register_build(r);
    at::register_debug(r); at::register_terminal(r); at::register_extended(r);
    if (argc > 1 && std::string(argv[1]) == "--list") { at::print_help(r); return 0; }
    if (argc > 1 && std::string(argv[1]) == "--count") { std::cout << r.all().size() << " registered commands\n"; return 0; }
    std::cout << "\033[96mAuriTerm C++ Command Engine 1.0\033[0m\n"
              << "Platform: " << at::platform_summary() << "\n"
              << "Type :help, :help cpp, :help python, :help git, :info, :quit.\n";
    std::string line;
    while (std::cout << "\033[95mauriterm-cpp> \033[0m" && std::getline(std::cin,line)) {
        if (line==":quit" || line==":exit") break;
        if (line==":help") { at::print_help(r); continue; }
        if (line.rfind(":help ",0)==0) { at::print_help(r,line.substr(6)); continue; }
        if (line==":info") { std::cout << at::platform_summary() << "\n"; continue; }
        if (line==":count") { std::cout << r.all().size() << " registered commands\n"; continue; }
        if (line==":categories") { for (const auto& c : r.all()) std::cout << c.category << "\n"; continue; }
        if (line.rfind(":show ",0)==0) {
            auto c=r.find(line.substr(6)); if(c) at::print_command(*c); else std::cout<<"Command not found.\n";
            continue;
        }
        if (!line.empty() && line[0]==':') { std::cout<<"Unknown engine command. Try :help.\n"; continue; }
        at::execute_line(line);
    }
    return 0;
}
