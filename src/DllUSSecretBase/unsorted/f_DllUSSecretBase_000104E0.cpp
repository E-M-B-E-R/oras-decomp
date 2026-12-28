// file: src/main/unsorted/f_DllUSSecretBase_000104E0__DllUSSecretBase_0x000104E0.cpp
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
u32 f_DllUSSecretBase_00000758(void* work);
u32 f_DllUSSecretBase_000008B8(u16 id);
}
//! DllUSSecretBase:0x000104E0 f_DllUSSecretBase_000104E0
static bool IsBusy(Unk_GoodsModel* self) {
    return f_DllUSSecretBase_00000758((u8*)self->m_room->m_link->m_part->m_top + 0x20400) || self->m_busy;
}
static bool IsOn(Unk_GoodsModel* self, u32 x, u32 z) {
    if (x < self->m_x) {
        return false;
    }
    if (x >= self->m_x + self->m_w) {
        return false;
    }
    if (z < self->m_z) {
        return false;
    }
    if (z >= self->m_z + self->m_d) {
        return false;
    }
    return true;
}
extern "C" u32 f_DllUSSecretBase_000104E0(Unk_GoodsModel* self, s32 x, s32 z) {
    if (self->m_room != 0) {
        if (!IsBusy(self) && IsOn(self, x, z)) {
            return f_DllUSSecretBase_000008B8(self->m_id);
        }
        return 0;
    }
    return 0;
}
