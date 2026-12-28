// file: src/main/unsorted/sub_0015334C__0x0015334C.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x0015334C sub_0015334C
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00168E3C(void*);
extern "C" void* sub_0016BC7C(void*, u32);
extern "C" void sub_00168DCC(void*);
struct Unk_Part { u8 pad_0[0x1A]; u16 moves[4]; };
extern "C" u16 sub_0015334C(void* self, u32 at) {
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    sub_00168E3C(self);
    u16 value = static_cast<Unk_Part*>(sub_0016BC7C(self, 0))->moves[at];
    sub_00168DCC(self);
    return value;
}
