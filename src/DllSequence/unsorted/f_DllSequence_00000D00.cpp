// file: src/main/unsorted/f_DllSequence_00000D00__DllSequence_0x00000D00.cpp
// The same code as 0x001351E0, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllSequence:0x00000D00 f_DllSequence_00000D00
extern "C" void f_DllSequence_00000180(void* to, u32 size, s32 value);
__packed struct Unk_Settings {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u16 unk_5;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 unk_B[2];
};
extern "C" Unk_Settings* f_DllSequence_00000D00(Unk_Settings* self) {
    self->unk_0 = 0;
    self->unk_1 = 0;
    self->unk_2 = 0;
    self->unk_3 = 0;
    self->unk_4 = 0x7F;
    self->unk_7 = 0x40;
    self->unk_8 = 0;
    self->unk_9 = 0;
    self->unk_A = 0;
    f_DllSequence_00000180(self->unk_B, 2, -1);
    self->unk_5 = 0;
    return self;
}
