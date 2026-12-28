// file: src/main/unsorted/sub_00496710__0x00496710.cpp
// The same code as 0x00492D6C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00496710 sub_00496710
extern "C" void sub_00397D78(void* list, const char* name);
extern "C" void sub_00397AF0(void* list, const char* name);
extern "C" void sub_00496710(void* list) {
    sub_00397D78(list, "Head");
    sub_00397AF0(list, "Head");
}
