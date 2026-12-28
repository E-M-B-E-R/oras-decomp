// file: src/main/unsorted/sub_001E7180__0x001E7180.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x001E7180 sub_001E7180
struct t_003B68C0 { ~t_003B68C0(); u32 unk_0; };
struct Unk_Owner { u8 pad_0[0x6C]; t_003B68C0* unk_6C; t_003B68C0* unk_70; };
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void sub_001E7180(Unk_Owner* self) {
    Drop(self->unk_6C);
    Drop(self->unk_70);
}
