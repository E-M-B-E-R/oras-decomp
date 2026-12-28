// file: src/main/unsorted/sub_004AF710__0x004AF710.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x004AF710 sub_004AF710
extern "C" s32 sub_0010046E(const wchar_t* a, const wchar_t* b);
extern "C" u32 sub_004AF710(void* me, const wchar_t* name) {
    if (sub_0010046E(L"SessionClockExtension", name) == 0 || sub_0010046E(L"SystemComponent", name) == 0) {
        return 1;
    }
    return 0;
}
