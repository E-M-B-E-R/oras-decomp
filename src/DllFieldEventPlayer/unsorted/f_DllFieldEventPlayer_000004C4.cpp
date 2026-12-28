// file: src/main/unsorted/f_DllFieldEventPlayer_000004C4__DllFieldEventPlayer_0x000004C4.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllFieldEventPlayer:0x000004C4 f_DllFieldEventPlayer_000004C4 set=fpreg
struct Unk_CycleView {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void SetForm(u32 form, u32 a2);
    u8 pad_4[8];
    void* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};
struct Unk_CycleTask {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_CycleView* unk_1C;
    u8 unk_20;
    u8 unk_21;
    s32 unk_24;
};
struct Unk_CycleSound {
    u8 pad_0[0x24];
    void* unk_24;
};
struct Unk_CycleGame {
    u8 pad_0[0x1c];
    Unk_CycleSound* unk_1C;
};
extern "C" {
u8 f_DllFieldEventPlayer_00000190(void* player);
void f_DllFieldEventPlayer_00000198(Unk_CycleView* view, u32 motion, u32 a2);
void f_DllFieldEventPlayer_000001A0(Unk_CycleView* view);
void f_DllFieldEventPlayer_000001A8(void* player, u32 a1, u32 a2);
void f_DllFieldEventPlayer_000001B0(u32, u32, u32);
void f_DllFieldEventPlayer_000001B8(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllFieldEventPlayer_000001C0(void* sound);
}
extern "C" bool f_DllFieldEventPlayer_000004C4(Unk_CycleTask* self, Unk_CycleGame* game) {
    void* player = self->unk_1C->unk_C;
    switch (self->unk_18) {
    case 0:
        self->unk_1C->SetForm(f_DllFieldEventPlayer_00000190(player), 0);
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0, 1);
        ++self->unk_18;
        break;
    case 1:
        if (self->unk_1C->unk_24 == 0) {
            f_DllFieldEventPlayer_000001A0(self->unk_1C);
            self->unk_18 = 4;
        }
        break;
    case 2:
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0, 1);
        f_DllFieldEventPlayer_000001A8(player, 0xf8, self->unk_20);
        self->unk_24 = 0;
        ++self->unk_18;
        break;
    case 3:
        ++self->unk_24;
        if (self->unk_1C->unk_24 != 0 || self->unk_24 < 6) {
            break;
        }
        f_DllFieldEventPlayer_000001A0(self->unk_1C);
        self->unk_18 = 4;
    case 4:
        if (self->unk_24 == 0) {
            self->unk_1C->SetForm(0, 0);
        }
        f_DllFieldEventPlayer_00000198(self->unk_1C, self->unk_21, 1);
        switch (self->unk_21) {
        default:
            f_DllFieldEventPlayer_000001B0(0, 0, 0);
        case 1:
            f_DllFieldEventPlayer_000001B8(0xA0018, 0, -1, 0);
            break;
        case 2:
            f_DllFieldEventPlayer_000001B8(0xA002B, 0, -1, 0);
            break;
        }
        f_DllFieldEventPlayer_000001C0(game->unk_1C->unk_24);
        ++self->unk_18;
        break;
    case 5:
        if (self->unk_1C->unk_24 == self->unk_21) {
            f_DllFieldEventPlayer_000001A0(self->unk_1C);
            return true;
        }
        break;
    }
    return false;
}
