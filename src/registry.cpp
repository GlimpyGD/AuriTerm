#include "registry.hpp"
#include <algorithm>
namespace at {
void Registry::add(Command c) { commands_[c.name] = std::move(c); }
const Command* Registry::find(const std::string& n) const {
    auto it=commands_.find(n); return it==commands_.end()?nullptr:&it->second;
}
std::vector<Command> Registry::all() const { std::vector<Command> v; for(auto& p:commands_)v.push_back(p.second); return v; }
std::vector<Command> Registry::category(const std::string& n) const {
    std::vector<Command> v; for(auto& p:commands_)if(p.second.category==n)v.push_back(p.second); return v;
}
}
