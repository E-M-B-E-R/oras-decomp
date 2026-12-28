// file: src/main/unsorted/f_DllContest_000077A0__DllContest_0x000077A0.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllContest:0x000077A0 f_DllContest_000077A0 set=fpreg
class Unk_ContestKeys {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetPressed();
};
struct Unk_ContestText { u8 pad_0[0xC]; void* unk_C; u8 pad_10[8]; u32 unk_18; };
struct Unk_ContestEntry { u8 pad_0[8]; u32 flags; u32 unk_C; };
struct Unk_ContestNames { u8 pad_0[0x2C]; u32 unk_2C[4]; };
struct Unk_ContestScene { u8 pad_0[0xCF4]; Unk_ContestNames* names; };
struct Unk_ContestStep {
    u8 pad_0[8]; u32 unk_8; u8 pad_C[8]; u32 unk_14; u32 unk_18; u32 unk_1C; u32 unk_20; u8 pad_24[0x44];
    Unk_ContestScene* unk_68; void* unk_6C; u8* unk_70; Unk_ContestEntry* unk_74; u32 unk_78; void* unk_7C;
    Unk_ContestText* unk_80; Unk_ContestKeys* unk_84;
};
extern "C" {
void f_DllContest_00000190(u32, u32, u32);
void f_DllContest_0000A244(Unk_ContestStep*, u32, u32, u32);
u32 f_DllContest_0000B4D8(void*);
}
static void AddFlags(u32 at, Unk_ContestEntry* rows, u32 flags) { rows[at].flags |= flags; }
extern "C" bool f_DllContest_000077A0(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
        AddFlags(step->unk_20, step->unk_74, 0x10000);
        const u8* kind = step->unk_70;
        f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
        ++step->unk_8;
        break;
    }
    case 1: {
        u32 keys = f_DllContest_0000B4D8(step->unk_6C);
        if (step->unk_84->GetPressed() & keys) {
            step->unk_8 = 0;
            return true;
        }
        break;
    }
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}
