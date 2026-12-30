#pragma once
#include "registry.hpp"
#include <string>
namespace at {
// Executes a command through the host shell. Commands are user-entered terminal
// commands; this engine does not silently elevate privileges or bypass prompts.
int execute_line(const std::string& line);
void print_help(const Registry& registry, const std::string& filter = "");
void print_command(const Command& command);
}
