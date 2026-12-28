// file: src/main/unsorted/sub_00492E50__0x00492E50.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x00492E50 sub_00492E50
extern "C" void sub_00397D78(void* list, const char* name);
extern "C" void sub_00397AF0(void* list, const char* name);
extern "C" void sub_00492E50(void* list) {
    sub_00397D78(list, "LThigh");
    sub_00397D78(list, "RThigh");
    sub_00397AF0(list, "LToe");
    sub_00397AF0(list, "RToe");
}
