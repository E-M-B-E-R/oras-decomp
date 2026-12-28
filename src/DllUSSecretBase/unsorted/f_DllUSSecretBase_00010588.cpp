// file: src/main/unsorted/f_DllUSSecretBase_00010588__DllUSSecretBase_0x00010588.cpp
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
void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
u32 f_DllUSSecretBase_000008B8(u16 id);
}
//! DllUSSecretBase:0x00010588 f_DllUSSecretBase_00010588
static inline bool Covers(const Unk_GoodsModel* self, u32 x, u32 z) {
    return self->m_x <= x && x < self->m_x + self->m_w && z >= self->m_z && z < self->m_z + self->m_d;
}
static inline bool CanTurn(Unk_GoodsModel* self, u32 id) {
    switch (id) {
    case 0xA6:
        return self->m_step == 0;
    case 0xA7:
        return self->m_step < 3;
    case 0xA8:
        return self->m_step < 5;
    }
    f_DllUSSecretBase_000001B0(0, 0, 0);
    return false;
}
extern "C" u32 f_DllUSSecretBase_00010588(Unk_GoodsModel* self, u32 x, u32 z) {
    if (CanTurn(self, self->m_id) && Covers(self, x, z)) {
        return f_DllUSSecretBase_000008B8(self->m_id);
    }
    return 0;
}
