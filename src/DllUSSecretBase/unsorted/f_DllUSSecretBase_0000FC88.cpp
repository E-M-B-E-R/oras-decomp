// file: src/main/unsorted/f_DllUSSecretBase_0000FC88__DllUSSecretBase_0x0000FC88.cpp
#include "types.h"
#include "Vec3.h"

// Steps of field and network events. All names are guesses.

//! DllUSSecretBase:0x0000FC88 f_DllUSSecretBase_0000FC88 set=fpreg
struct Unk_SlideOut {
    Vec3 m_normal;
    u32 m_flags;
    f32 m_height;
};
class Unk_Slide {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12();
    virtual u32 GetHeight(const Vec3* from, u32 x, u32 y, f32* height, Vec3* normal);
    u8 pad_4[0x14];
    u8 m_turn;
};
struct Unk_SlideCell {
    u16 unk_0;
    u16 m_id;
};
extern "C" {
extern const u8 data_DllUSSecretBase_0001100E[8];
extern const Unk_SlideCell data_DllUSSecretBase_00011104[4][2];
void f_DllUSSecretBase_000001B0(u32, u32, u32);
void f_DllUSSecretBase_00006E00(Unk_Slide*, u32, u32, u32*, s32*);
u32 f_DllUSSecretBase_000008F0(u32, u32);
void f_DllUSSecretBase_000008D0(u32, u32*);
u32 f_DllUSSecretBase_000008D8(u32);
u32 f_DllUSSecretBase_000008E0(u32);
void f_DllUSSecretBase_000008C8(u32, u32*);
}
extern "C" u32 f_DllUSSecretBase_0000FC88(Unk_Slide* me, const Vec3* from, u32 x, u32 y, Unk_SlideOut* out) {
    u32 column = 0;
    s32 row = 0;
    f_DllUSSecretBase_00006E00(me, x, y, &column, &row);
    u32 turn;
    if (me->m_turn < 8) {
        turn = data_DllUSSecretBase_0001100E[me->m_turn];
    } else {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        turn = 1;
    }
    if (column >= 2 || row < 0 || row >= 4) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    const Unk_SlideCell& kind = data_DllUSSecretBase_00011104[row][column];
    u32 flags = out->m_flags;
    u32 cell = f_DllUSSecretBase_000008F0(kind.m_id, turn);
    f_DllUSSecretBase_000008D0(cell, &flags);
    u32 low = f_DllUSSecretBase_000008D8(flags);
    u32 bits = f_DllUSSecretBase_000008E0(cell) | low;
    if (column == 1 && row == 2) {
        f_DllUSSecretBase_000008C8(bits | 1, &flags);
    } else {
        f_DllUSSecretBase_000008C8(bits, &flags);
    }
    out->m_flags = flags;
    me->GetHeight(from, x, y, &out->m_height, &out->m_normal);
    return 1;
}
