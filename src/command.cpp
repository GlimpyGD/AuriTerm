#include "command.hpp"
#include <cctype>
#include <sstream>
namespace at {
std::string trim(const std::string& s) {
    auto first = s.find_first_not_of(" \t\r\n");
    if (first == std::string::npos) return {};
    auto last = s.find_last_not_of(" \t\r\n");
    return s.substr(first, last-first+1);
}
std::vector<std::string> split_words(const std::string& line) {
    std::istringstream in(line); std::vector<std::string> out; std::string word;
    while (in >> word) out.push_back(word);
    return out;
}
}
