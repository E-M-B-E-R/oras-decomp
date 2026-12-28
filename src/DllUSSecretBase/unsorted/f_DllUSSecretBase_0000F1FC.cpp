// file: src/main/unsorted/f_DllUSSecretBase_0000F1FC__DllUSSecretBase_0x0000F1FC.cpp
#include "types.h"
#include "Vec3.h"
// The names are guesses; the offsets are the game's.

//! DllUSSecretBase:0x0000F1FC f_DllUSSecretBase_0000F1FC set=fpreg
struct Unk_StairState {
    u8 pad_0[0xC];
    u32 m_flags;
    u32 unk_10;
};
class Unk_StairModel {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12();
    virtual void Apply(void* a1, u32 x, u32 y, u32* to, Unk_StairState* state);
    u8 pad_4[0x14];
    u8 m_kind;
};
struct Unk_StairCell {
    u16 unk_0;
    u16 m_height;
};
extern "C" const u8 data_DllUSSecretBase_0001100E[];
extern "C" const Unk_StairCell data_DllUSSecretBase_00011124[][3];
extern "C" void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" void f_DllUSSecretBase_00006E00(Unk_StairModel* self, u32 x, u32 y, s32* a, s32* b);
extern "C" u32 f_DllUSSecretBase_000008F0(u32 height, u32 kind);
extern "C" void f_DllUSSecretBase_000008D0(u32 a0, u32* flags);
extern "C" u32 f_DllUSSecretBase_000008D8(u32 flags);
extern "C" u32 f_DllUSSecretBase_000008E0(u32 a0);
extern "C" void f_DllUSSecretBase_000008C8(u32 a0, u32* flags);
static inline u8 StairKind(u32 kind) {
    if (kind < 8) {
        return data_DllUSSecretBase_0001100E[kind];
    }
    f_DllUSSecretBase_000001B0(0, 0, 0);
    return 1;
}
extern "C" bool f_DllUSSecretBase_0000F1FC(Unk_StairModel* self, void* a1, u32 x, u32 y, Unk_StairState* state) {
    s32 column = 0;
    s32 row = 0;
    f_DllUSSecretBase_00006E00(self, x, y, &column, &row);
    u32 kind = StairKind(self->m_kind);
    if (column < 0 || column >= 3 || row < 0 || row >= 2) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
    u32 flags = state->m_flags;
    u32 stair = f_DllUSSecretBase_000008F0(data_DllUSSecretBase_00011124[row][column].m_height, kind);
    f_DllUSSecretBase_000008D0(stair, &flags);
    u32 old = f_DllUSSecretBase_000008D8(flags);
    f_DllUSSecretBase_000008C8((f_DllUSSecretBase_000008E0(stair) | old) & ~0x81, &flags);
    state->m_flags = flags;
    self->Apply(a1, x, y, &state->unk_10, state);
    return true;
}
