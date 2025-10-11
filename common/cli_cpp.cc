#include <string>
extern "C" char *cpp_prompt_str(const char *s) {
    static std::string result;
    result = "prefix: " + std::string(s);
    return result.c_str();
}
