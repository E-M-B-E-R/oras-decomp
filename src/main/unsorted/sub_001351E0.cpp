// file: src/main/unsorted/sub_001351E0__0x001351E0.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x001351E0 sub_001351E0
extern "C" void sub_0015EBB0(void* to, u32 size, s32 value);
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
extern "C" Unk_Settings* sub_001351E0(Unk_Settings* self) {
    self->unk_0 = 0;
    self->unk_1 = 0;
    self->unk_2 = 0;
    self->unk_3 = 0;
    self->unk_4 = 0x7F;
    self->unk_7 = 0x40;
    self->unk_8 = 0;
    self->unk_9 = 0;
    self->unk_A = 0;
    sub_0015EBB0(self->unk_B, 2, -1);
    self->unk_5 = 0;
    return self;
}
