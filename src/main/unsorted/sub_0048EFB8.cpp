// file: src/main/unsorted/sub_0048EFB8__0x0048EFB8.cpp
#include "types.h"
//! 0x0048EFB8 sub_0048EFB8
struct Unk_Pair { u16 unk_0; u16 unk_2; };
extern "C" u32 sub_0048AF80(u32);
struct Unk_Flash {
    u16 unk_0; u16 unk_2; u16 unk_4; u16 unk_6; u16 unk_8; u16 unk_A;
};
struct Unk_Thunder { u8 pad_0[0x120]; Unk_Flash unk_120; f32 unk_12C; u32 unk_130; u32 unk_134; };
extern "C" u32 sub_0048AF80(u32);
extern "C" {
u32 sub_00490984(Unk_Thunder*, u32);
u32 sub_0048EFB8(Unk_Thunder* thunder, u32 a1) {
    thunder->unk_120.unk_4 = 2;
    thunder->unk_120.unk_6 = 3;
    thunder->unk_120.unk_0 = thunder->unk_120.unk_4 + sub_0048AF80(thunder->unk_120.unk_6);
    thunder->unk_120.unk_2 = 0;
    thunder->unk_120.unk_8 = 200;
    thunder->unk_120.unk_A = 400;
    thunder->unk_12C = (thunder->unk_120.unk_8 + sub_0048AF80(thunder->unk_120.unk_A)) * 0.01f;
    thunder->unk_130 = 0xA004A;
    thunder->unk_134 = 0xA004B;
    return sub_00490984(thunder, a1);
}
}
