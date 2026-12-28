// file: src/main/unsorted/sub_0038FB78__0x0038FB78.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0038FB78 sub_0038FB78
struct Unk_Number { u32 bits; void* data; };
struct Unk_Key { u32 unk_0; u32 unk_4; u16 unk_8; Unk_Number* number; };
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_0038FB78(Unk_Key* to, const Unk_Key* from) {
    to->unk_0 = from->unk_0;
    to->unk_4 = from->unk_4;
    to->unk_8 = from->unk_8;
    Unk_Number* a = to->number;
    const Unk_Number* b = from->number;
    if (b->bits == a->bits) {
        sub_00300CDC(a->data, b->data, (a->bits + 7) >> 3);
    }
}
