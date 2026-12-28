// file: src/main/unsorted/f_DllFieldEventPlayer_00000830__DllFieldEventPlayer_0x00000830.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllFieldEventPlayer:0x00000830 f_DllFieldEventPlayer_00000830
struct Unk_DowsingView {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void SetForm(u32 form, u32 a2);
    u8 pad_4[8];
    void* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};
struct Unk_DowsingTask {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_DowsingView* unk_1C;
    u8 unk_20;
};
struct Unk_DowsingSound {
    u8 pad_0[0x24];
    void* unk_24;
};
struct Unk_DowsingScene {
    u8 pad_0[0x1d0];
    void* unk_1D0;
};
struct Unk_DowsingGame {
    u8 pad_0[0x1c];
    Unk_DowsingSound* unk_1C;
    u8 pad_20[0x28];
    Unk_DowsingScene* unk_48;
};
extern "C" {
void f_DllFieldEventPlayer_000001E0(void* sound);
u8 f_DllFieldEventPlayer_00000190(void* player);
void f_DllFieldEventPlayer_00000198(Unk_DowsingView* view, u32 motion, u32 a2);
void f_DllFieldEventPlayer_000001A8(void* player, u32 a1, u32 a2);
u32 f_DllFieldEventPlayer_000001F8(void* player);
void f_DllFieldEventPlayer_000001A0(Unk_DowsingView* view);
void f_DllFieldEventPlayer_000001B8(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllFieldEventPlayer_00000208(void* dowsing);
}
extern "C" bool f_DllFieldEventPlayer_00000830(Unk_DowsingTask* self, Unk_DowsingGame* game) {
    void* player = self->unk_1C->unk_C;
    switch (self->unk_18) {
    case 0:
        f_DllFieldEventPlayer_000001E0(game->unk_1C->unk_24);
        ++self->unk_18;
    case 1:
        self->unk_1C->SetForm(f_DllFieldEventPlayer_00000190(player), 0);
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0, 1);
        f_DllFieldEventPlayer_000001A8(player, 0xf8, self->unk_20);
        ++self->unk_18;
        break;
    case 2:
        if (f_DllFieldEventPlayer_000001F8(player) && self->unk_1C->unk_24 == 0) {
            ++self->unk_18;
        }
        break;
    case 3:
        f_DllFieldEventPlayer_000001A0(self->unk_1C);
        ++self->unk_18;
        break;
    case 4:
        f_DllFieldEventPlayer_000001B8(0xA00B1, 0, -1, 0);
        self->unk_1C->SetForm(f_DllFieldEventPlayer_00000190(player), 0);
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0xb, 1);
        f_DllFieldEventPlayer_00000208(game->unk_48->unk_1D0);
        ++self->unk_18;
        break;
    case 5:
        if (self->unk_1C->unk_24 == 0xb) {
            f_DllFieldEventPlayer_000001A0(self->unk_1C);
            return true;
        }
        break;
    }
    return false;
}
