// file: src/main/unsorted/f_DllConfig_00003038__DllConfig_0x00003038.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllConfig:0x00003038 f_DllConfig_00003038
struct Unk_Values {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};
struct Unk_Owner {
    u8 pad_0[0x38];
    Unk_Values unk_38;
    u32 unk_44;
    u32 unk_48;
};
extern "C" void f_DllConfig_00003038(Unk_Owner* self, const Unk_Values* values) {
    self->unk_38 = *values;
    self->unk_44 = values->unk_0;
    self->unk_48 = values->unk_4;
}
