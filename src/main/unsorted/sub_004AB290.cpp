// file: src/main/unsorted/sub_004AB290__0x004AB290.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x004AB290 sub_004AB290
extern "C" s32 sub_0010046E(const wchar_t* a, const wchar_t* b);
extern "C" u32 sub_004AB290(void* me, const wchar_t* name) {
    if (sub_0010046E(L"DirectStream", name) == 0 || sub_0010046E(L"SystemComponent", name) == 0) {
        return 1;
    }
    return 0;
}
