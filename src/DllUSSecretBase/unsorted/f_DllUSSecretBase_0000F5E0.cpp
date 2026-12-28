// file: src/main/unsorted/f_DllUSSecretBase_0000F5E0__DllUSSecretBase_0x0000F5E0.cpp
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
static inline bool Covers(const Unk_GoodsModel* self, u32 x, u32 z) {
    return self->m_x <= x && x < self->m_x + self->m_w && z >= self->m_z && z < self->m_z + self->m_d;
}
extern "C" {
void f_DllUSSecretBase_000008D0(u32 value, u32* out);
u32 f_DllUSSecretBase_000008D8(u32 value);
u32 f_DllUSSecretBase_000008E0(u32 value);
void f_DllUSSecretBase_000008C8(u32 flags, u32* out);
void f_DllUSSecretBase_00000900(u32 value, u32* out);
}
//! DllUSSecretBase:0x0000F5E0 f_DllUSSecretBase_0000F5E0
extern "C" bool f_DllUSSecretBase_0000F5E0(Unk_GoodsModel* self, u32, u32 x, u32 z, Unk_GoodsTile* tile) {
    if (Covers(self, x, z)) {
        u32 value = tile->m_attribute;
        f_DllUSSecretBase_000008D0(0x20, &value);
        f_DllUSSecretBase_000008C8(f_DllUSSecretBase_000008D8(value) | f_DllUSSecretBase_000008E0(0x20), &value);
        f_DllUSSecretBase_00000900(4, &value);
        tile->m_attribute = value;
        return true;
    }
    return false;
}
