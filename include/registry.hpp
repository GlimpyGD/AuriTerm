#pragma once
#include "command.hpp"
#include <map>
#include <string>
#include <vector>
namespace at {
class Registry {
public:
    void add(Command command);
    const Command* find(const std::string& name) const;
    std::vector<Command> all() const;
    std::vector<Command> category(const std::string& name) const;
private:
    std::map<std::string, Command> commands_;
};
void register_cpp(Registry&); void register_python(Registry&);
void register_java(Registry&); void register_csharp(Registry&);
void register_git(Registry&); void register_build(Registry&);
void register_debug(Registry&); void register_terminal(Registry&);
void register_extended(Registry&);
}
