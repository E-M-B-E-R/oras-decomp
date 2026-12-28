// file: src/main/unsorted/f_DllFieldEventEntranceIn_000013AC__DllFieldEventEntranceIn_0x000013AC.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllFieldEventEntranceIn:0x000013AC f_DllFieldEventEntranceIn_000013AC set=fpreg
struct Unk_StairMove {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};
struct Unk_StairPlayer {
    u8 pad_0[0xc];
    void* unk_C;
};
struct Unk_StairActor {
    u8 pad_0[0x1a4];
    u8 unk_1A4;
};
struct Unk_StairScene {
    u8 pad_0[0xaa0];
    Unk_StairActor* unk_AA0;
};
struct Unk_StairEvent {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void Unk_v3();
    virtual void Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    u8 pad_4[0x18];
    void* unk_1C;
    u8 pad_20[3];
    u8 unk_23;
    u8 pad_24[0x30];
    u32 unk_54;
    Unk_StairMove unk_58[2];
    u8 unk_60;
};
extern "C" {
Unk_StairPlayer* f_DllFieldEventEntranceIn_000001B8(void* field);
Unk_StairScene* f_DllFieldEventEntranceIn_000001D0(void* field);
u32 f_DllFieldEventEntranceIn_00000218(void* model);
void f_DllFieldEventEntranceIn_000001B0(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllFieldEventEntranceIn_00000230(void* actor, u32 on);
u8 f_DllFieldEventEntranceIn_00000238(Unk_StairPlayer* player);
void f_DllFieldEventEntranceIn_00000240(void* mover, Unk_StairMove* moves, u32 count);
u32 f_DllFieldEventEntranceIn_00000250(void* mover);
}
extern "C" u32 f_DllFieldEventEntranceIn_000013AC(Unk_StairEvent* self) {
    Unk_StairPlayer* player = f_DllFieldEventEntranceIn_000001B8(self->unk_1C);
    void* mover = player->unk_C;
    switch (self->unk_54) {
    case 0:
        if (self->unk_23 == 1) {
            self->Unk_v7();
            ++self->unk_54;
        } else {
            self->unk_54 = 2;
        }
        return 1;
    case 1:
        if (f_DllFieldEventEntranceIn_00000218(&f_DllFieldEventEntranceIn_000001D0(self->unk_1C)->unk_AA0->unk_1A4)) {
            ++self->unk_54;
            return 1;
        }
        return 0;
    case 2:
        f_DllFieldEventEntranceIn_000001B0(0xA001D, 0, -1, 0);
        f_DllFieldEventEntranceIn_00000230(f_DllFieldEventEntranceIn_000001D0(self->unk_1C)->unk_AA0, 0);
        self->unk_58[0].unk_0 = 0x13;
        self->unk_58[0].unk_2 = f_DllFieldEventEntranceIn_00000238(player);
        self->unk_58[0].unk_3 = 1;
        self->unk_58[1].unk_0 = 1;
        self->unk_58[1].unk_2 = f_DllFieldEventEntranceIn_00000238(player);
        self->unk_58[1].unk_3 = 1;
        f_DllFieldEventEntranceIn_00000240(mover, self->unk_58, 2);
        ++self->unk_54;
        return 1;
    case 3:
        if (f_DllFieldEventEntranceIn_00000250(player->unk_C)) {
            f_DllFieldEventEntranceIn_00000230(f_DllFieldEventEntranceIn_000001D0(self->unk_1C)->unk_AA0, 1);
            self->unk_60 = 0;
            ++self->unk_54;
            return 1;
        }
        return 0;
    case 4:
        if (++self->unk_60 == 4) {
            return 2;
        }
        break;
    }
    return 0;
}
