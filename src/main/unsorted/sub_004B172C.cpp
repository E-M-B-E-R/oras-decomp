// file: src/main/unsorted/sub_004B172C__0x004B172C.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x004B172C sub_004B172C
extern "C" s32 sub_0010046E(const wchar_t* a, const wchar_t* b);
extern "C" u32 sub_004B172C(void* me, const wchar_t* name) {
    if (sub_0010046E(L"DOSubset", name) == 0 || sub_0010046E(L"SystemComponent", name) == 0) {
        return 1;
    }
    return 0;
}
