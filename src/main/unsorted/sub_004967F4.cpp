// file: src/main/unsorted/sub_004967F4__0x004967F4.cpp
// The same code as 0x00492E50, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004967F4 sub_004967F4
extern "C" void sub_00397D78(void* list, const char* name);
extern "C" void sub_00397AF0(void* list, const char* name);
extern "C" void sub_004967F4(void* list) {
    sub_00397D78(list, "LThigh");
    sub_00397D78(list, "RThigh");
    sub_00397AF0(list, "LToe");
    sub_00397AF0(list, "RToe");
}
