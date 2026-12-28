// file: src/main/unsorted/sub_00490E20__0x00490E20.cpp
#include "types.h"
// Every name that is not the game's is a guess.
class Unk_Fall {
public:
#define V(n) virtual void Vf##n##0(); virtual void Vf##n##1(); virtual void Vf##n##2(); virtual void Vf##n##3(); virtual void Vf##n##4();
    V(0) V(1) V(2)
    virtual void Vf30(f32, f32);
    u8 pad_4[0x50];
    void* unk_54[4];
    void* unk_64;
    u8 pad_68[0x20];
    void* unk_88;
    u8 pad_8C[0x44];
    u32 unk_D0;
    u32 unk_D4;
    u8 pad_D8[0x20];
    bool unk_F8;
    bool unk_F9;
    u8 pad_FA[2];
    void* unk_FC;
    u8 pad_100[0xC];
    f32* unk_10C;
};
extern "C" {
void sub_0044FFC4(void*, u32, f32);
void sub_0038E878(void*, u32, void*);
void sub_0039C320(void*, void*, f32);
void sub_0044FC88(void*, u32, s32, u32);
void sub_0048F3F0(Unk_Fall*);
static void Change(Unk_Fall* fall, void* model, u16 frames) {
    if (fall->unk_F9) {
        if (fall->unk_F8) {
            sub_0044FFC4(model, frames, 1.0f);
        } else {
            sub_0044FC88(model, frames, -1, 0);
        }
    }
}
//! 0x00490E20 sub_00490E20 set=fpreg
void sub_00490E20(Unk_Fall* fall) {
    sub_0038E878(fall->unk_FC, 90, fall->unk_88);
    if (fall->unk_64 != 0) {
        s16 frames = 60;
        Change(fall, fall->unk_64, frames);
    }
    for (u32 i = 0; i < 4; i++) {
        f32 value = fall->unk_10C[i];
        if (fall->unk_54[i] != 0) {
            sub_0039C320(fall->unk_88, fall->unk_54[i], value);
        }
    }
    fall->Vf30(1.0f, 0.0f);
    sub_0048F3F0(fall);
    fall->unk_D0 = fall->unk_D4;
}
}
