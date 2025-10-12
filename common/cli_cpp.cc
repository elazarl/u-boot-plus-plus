#include "etl/string.h"
using str = etl::string<100>;
extern "C" char *cpp_prompt_str(const char *s) {
    str result = "X";
    result.append(s);
    return (char *)result.c_str();
}

