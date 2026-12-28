// file: src/main/unsorted/sub_0044BDB0__0x0044BDB0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0044BDB0 sub_0044BDB0
extern "C" void sub_0014EA9C(u32, u32, u32);  // empty (the linker removed the calls)
extern "C" bool sub_0044BDB0(void* self, const u8* kind) {
    if (*kind != 0xB) {
        sub_0014EA9C(0, 0, 0);
    }
    return true;
}
