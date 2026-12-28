// file: src/main/unsorted/f_DllUSPassage_00001F78.cpp
#include "types.h"

// Names and types are guesses; only the offsets come from the game.
#define VF(n) virtual void Vf##n();
class Unk_PassageWork {
public:
    VF(0) VF(1) VF(2) VF(3) VF(4) VF(5) VF(6) VF(7) VF(8) VF(9)
    VF(10) VF(11) VF(12) VF(13) VF(14) VF(15) VF(16) VF(17) VF(18) VF(19)
    VF(20) VF(21) VF(22) VF(23) VF(24) VF(25) VF(26) VF(27) VF(28) VF(29)
    VF(30) VF(31) VF(32) VF(33) VF(34) VF(35) VF(36) VF(37) VF(38) VF(39)
    VF(40) VF(41) VF(42) VF(43) VF(44) VF(45) VF(46) VF(47) VF(48) VF(49)
    VF(50) VF(51) VF(52) VF(53) VF(54) VF(55) VF(56) VF(57) VF(58) VF(59)
    VF(60)
    virtual bool IsDone(int arg);  // slot at +0xF4
};
#undef VF

struct Unk_ChampionPassage {
    u8 pad_0[0xc];
    Unk_PassageWork* work;  // +0xC
    u8 pad_10[0x20];
    s32 value_30;  // +0x30
    s32 value_34;  // +0x34
    u8 pad_38[0xd];
    u8 started;  // +0x45
};

// import veneer to code.bin 0x0044FC88
extern void f_DllUSPassage_00000194(u32 id, int a, int b, int c);

//! DllUSPassage:0x00001F78 f_DllUSPassage_00001F78
void f_DllUSPassage_00001F78(Unk_ChampionPassage* self) {
    if (!self->started && self->value_34 == self->value_30) {
        if (self->work->IsDone(0)) {
            f_DllUSPassage_00000194(0xA010F, 0, -1, 0);
            self->started = 1;
        }
    }
}
