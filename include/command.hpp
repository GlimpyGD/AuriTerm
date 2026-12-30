#pragma once
#include <string>
#include <vector>

namespace at {
struct Command {
    std::string name;
    std::string category;
    std::string description;
    std::string usage;
    std::string example;
    std::string runtime;
};
std::string trim(const std::string& value);
std::vector<std::string> split_words(const std::string& line);
}
