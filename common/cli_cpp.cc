#include "etl/string.h"
#include "etl/algorithm.h"
using str = etl::string<100>;
void *__dso_handle = nullptr;
extern "C" void __cxa_atexit(...) {}
extern "C" void *__cxa_guard_acquire ( void *guard_object ){ return guard_object; }
extern "C" void __cxa_guard_release ( void *guard_object ){}

extern "C" void printf(...);
str result{"X"};
extern "C" char *cpp_prompt_str(const char *s) {
    result.append(s);
    new (&result) str{"X"};
    return result.data();
}

