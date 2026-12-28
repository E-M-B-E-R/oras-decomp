// file: src/main/unsorted/sub_00390278__0x00390278.cpp
// The same code as 0x0038FB78, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00390278 sub_00390278
struct Unk_Number { u32 bits; void* data; };
struct Unk_Key { u32 unk_0; u32 unk_4; u16 unk_8; Unk_Number* number; };
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_00390278(Unk_Key* to, const Unk_Key* from) {
    to->unk_0 = from->unk_0;
    to->unk_4 = from->unk_4;
    to->unk_8 = from->unk_8;
    Unk_Number* a = to->number;
    const Unk_Number* b = from->number;
    if (b->bits == a->bits) {
        sub_00300CDC(a->data, b->data, (a->bits + 7) >> 3);
    }
}
