// file: src/main/unsorted/sub_004E421C__0x004E421C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004E421C sub_004E421C set=fpreg
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const u16* sub_0011FBB8(void* list, u32 index);
struct Unk_Holder { void* list; };
extern "C" u16 sub_004E421C(Unk_Holder* self, u32 index) {
    if (index >= 8) {
        sub_0014EA9C(0, 0, 0);
    }
    return *sub_0011FBB8(self->list, index);
}
