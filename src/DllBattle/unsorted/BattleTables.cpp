#include "DllBattle/BattleFlow.h"

// Looking up a side and how a type does against another, and emptying a list (guesses).

//! DllBattle:0x000655BC f_DllBattle_000655BC
extern "C" u32 f_DllBattle_000655BC(u8 type, u32 other) {
    if (type == 18 || other == 18) {
        return 7;
    }
    u8 found = data_DllBattle_000DB428[type][other];
    s8 turned = data_DllBattle_001092B0.unk_1;
    switch (found) {
        case 0:
            return turned != 0 ? 8 : 0;
        case 2:
            return turned != 0 ? 8 : 6;
        case 4:
            return 7;
        case 8:
            return turned != 0 ? 6 : 8;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x0007A770 f_DllBattle_0007A770
extern "C" u8 f_DllBattle_0007A770(u32 pokemon) {
    if (pokemon <= 5) {
        return 0;
    }
    if (pokemon >= 12) {
        if (pokemon <= 17) {
            return 1;
        }
    }
    if (pokemon >= 6) {
        if (pokemon <= 11) {
            return 2;
        }
    }
    if (pokemon >= 18) {
        if (pokemon <= 23) {
            return 3;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x0006F5B4 f_DllBattle_0006F5B4
extern "C" void f_DllBattle_0006F5B4(Unk_Targets* self) {
    for (u32 i = 0; i < 10; i++) {
        self->pokemon[i] = 0;
        self->unk_28[i] = 0;
        self->unk_3C[i] = 0;
        self->unk_50[i] = 0;
        self->unk_5A[i] = 0;
    }
    self->count = 0;
    self->all = 0;
    self->at = 0;
    self->unk_71 = 0;
}

//! DllBattle:0x0006D900 f_DllBattle_0006D900 set=fpreg
extern "C" void f_DllBattle_0006D900(Unk_Flow* flow, u32 text, u32 count, const u32* args) {
    switch (count) {
        case 1:
            f_DllBattle_0007132C(flow->queue, 0x69, text, args[0], 0xFFFF0000);
            break;
        case 2:
            f_DllBattle_0007132C(flow->queue, 0x69, text, args[0], args[1], 0xFFFF0000);
            break;
        case 3:
            f_DllBattle_0007132C(flow->queue, 0x69, text, args[0], args[1], args[2], 0xFFFF0000);
            break;
        case 4:
            f_DllBattle_0007132C(flow->queue, 0x69, text, args[0], args[1], args[2], args[3], 0xFFFF0000);
            break;
        default:
            f_DllBattle_0007132C(flow->queue, 0x69, text, 0xFFFF0000);
            break;
    }
}
