#include "etl/string.h"
using str = etl::string<100>;
void *__dso_handle = nullptr;
extern "C" void __cxa_atexit(...) {}
extern "C" void *__cxa_guard_acquire ( void *guard_object ){ return guard_object; }
extern "C" void __cxa_guard_release ( void *guard_object ){}

extern "C" void printf(...);
extern "C" char *cpp_prompt_str(const char *s) {
    static str result{"X"};
    result.append(s);
    return result.data();
}

