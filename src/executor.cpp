#include "executor.hpp"
#include <cstdlib>
#include <iostream>
namespace at {
int execute_line(const std::string& line) {
    if (line.empty()) return 0;
    // Shell execution is intentionally explicit: the user types the command.
    return std::system(line.c_str());
}
void print_command(const Command& c) {
    std::cout << "\033[96m" << c.name << "\033[0m  [" << c.category << "]\n"
              << "  " << c.description << "\n  Usage: " << c.usage
              << "\n  Example: " << c.example;
    if (!c.runtime.empty()) std::cout << "\n  Runtime: " << c.runtime;
    std::cout << "\n\n";
}
void print_help(const Registry& r, const std::string& filter) {
    for (const auto& c:r.all()) {
        if(filter.empty() || c.category==filter || c.name.find(filter)!=std::string::npos) print_command(c);
    }
}
}
