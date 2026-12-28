// file: src/main/unsorted/f_DllUSSecretBase_0000F828__DllUSSecretBase_0x0000F828.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllUSSecretBase:0x0000F828 f_DllUSSecretBase_0000F828 set=fpreg
struct Unk_GoodsSpot {
    u16 unk_0;
    u16 unk_2;
};

struct Unk_GoodsPlace {
    u8 pad_0[0xC];
    u32 m_flags;
    u32 unk_10;
};

class Unk_BigStand {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void OnPlaced(u32 a, u32 x, u32 y, u32* extra, Unk_GoodsPlace* place);

    u8 pad_4[0x14];
    u8 m_direction;
};

extern "C" {
extern const u8 data_DllUSSecretBase_0001100E[8];
extern const Unk_GoodsSpot data_DllUSSecretBase_000110E4[2][4];
void f_DllUSSecretBase_00006E00(Unk_BigStand* self, u32 x, u32 y, s32* a, s32* b);
void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
u32 f_DllUSSecretBase_000008F0(u32 spot, u32 direction);
void f_DllUSSecretBase_000008D0(u32 height, u32* flags);
u32 f_DllUSSecretBase_000008D8(u32 flags);
u32 f_DllUSSecretBase_000008E0(u32 height);
void f_DllUSSecretBase_000008C8(u32 flags, u32* out);
}

static inline u32 GetTurn(Unk_BigStand* self) {
    if (self->m_direction >= 8) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 1;
    }
    return data_DllUSSecretBase_0001100E[self->m_direction];
}

extern "C" bool f_DllUSSecretBase_0000F828(Unk_BigStand* self, u32 a, u32 x, u32 y, Unk_GoodsPlace* place) {
    s32 column = 0;
    s32 row = 0;
    f_DllUSSecretBase_00006E00(self, x, y, &column, &row);
    u32 turn = GetTurn(self);
    if (column < 0 || column >= 4 || row < 0 || row >= 2) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
    const Unk_GoodsSpot& spot = data_DllUSSecretBase_000110E4[row][column];
    u32 flags = place->m_flags;
    u32 height = f_DllUSSecretBase_000008F0(spot.unk_2, turn);
    f_DllUSSecretBase_000008D0(height, &flags);
    u32 old = f_DllUSSecretBase_000008D8(flags);
    f_DllUSSecretBase_000008C8(f_DllUSSecretBase_000008E0(height) | old, &flags);
    place->m_flags = flags;
    self->OnPlaced(a, x, y, &place->unk_10, place);
    return true;
}
