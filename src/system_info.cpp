#include "system_info.hpp"
#include <sstream>
#ifdef __ANDROID__
#include <sys/system_properties.h>
#endif
namespace at {
std::string platform_summary() {
#ifdef __ANDROID__
    return "Android / Termux";
#elif defined(__linux__)
    return "Linux";
#elif defined(__APPLE__)
    return "Apple platform";
#else
    return "Unknown platform";
#endif
}
}
