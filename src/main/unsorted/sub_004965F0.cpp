// file: src/main/unsorted/sub_004965F0__0x004965F0.cpp
// The same code as 0x00492C4C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004965F0 sub_004965F0
extern "C" void sub_00397D78(void* list, const char* name);
extern "C" void sub_00397AF0(void* list, const char* name);
extern "C" void sub_004965F0(void* list) {
    sub_00397D78(list, "BagA");
    sub_00397AF0(list, "BagC");
}
