// file: src/main/unsorted/f_DllUSSecretBase_0000F680__DllUSSecretBase_0x0000F680.cpp
#include "types.h"
#include "Vec3.h"
// Class, field and function names that are not the game's are guesses.

struct Unk_GoodsSize {
    u16 w;
    u16 unk_2;
    f32 height;
    u16 d;
    u16 unk_A;
};
struct Unk_RoomPart { void* m_top; };
struct Unk_RoomLink { u8 pad_0[0x1C]; Unk_RoomPart* m_part; };
struct Unk_Room { u8 pad_0[0x60]; Unk_RoomLink* m_link; };
struct Unk_GoodsModel {
    void* unk_0;
    u16 m_id;
    u16 unk_6;
    u8 pad_8[0x20];
    Vec3 m_shift;
    u8 pad_34[6];
    u16 m_x;
    u16 m_z;
    u16 m_w;
    u16 m_d;
    u8 pad_42[0x12];
    union { u8 m_step; Unk_Room* m_room; };
    u8 pad_58[0x84];
    u8 m_busy;
};
struct Unk_GoodsTile {
    u32 unk_0[3];
    u32 m_attribute;
};
extern "C" {
void f_DllUSSecretBase_00006E00(Unk_GoodsModel* self, u32 x, u32 y, s32* a, s32* b);
void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
u32 f_DllUSSecretBase_00006FE4(Unk_GoodsModel* self, u32 x, u32 y);
extern const u8 data_DllUSSecretBase_00011000[];
}
//! DllUSSecretBase:0x0000F680 f_DllUSSecretBase_0000F680 set=fpreg
extern "C" u32 f_DllUSSecretBase_0000F680(Unk_GoodsModel* self, u32 x, u32 z) {
    s32 row = -1;
    s32 column = -1;
    f_DllUSSecretBase_00006E00(self, x, z, &row, &column);
    if (row != 0 || column < 0 || (u32)column >= 2) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    if (data_DllUSSecretBase_00011000[column] == 0) {
        return 0;
    }
    return f_DllUSSecretBase_00006FE4(self, x, z);
}
