// file: src/main/unsorted/f_DllContest_00007658__DllContest_0x00007658.cpp
// The same shape as DllContest:0x00007370 with other constants or offsets; type and field names are guesses.
#include "types.h"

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
extern const u8 data_DllContest_00014000[];
void f_DllContest_00000190(u32, u32, u32);
bool f_DllContest_000001F0(void*);
void f_DllContest_000001F8(void*);
void f_DllContest_00000238(void*, u32, u32);
void f_DllContest_00000248(void*, u32, u32);
void f_DllContest_0000A244(Unk_ContestStep*, u32, u32, u32);
void f_DllContest_0000A408(void*, u32, u32);
u32 f_DllContest_0000B4D8(void*);
}
//! DllContest:0x00007658 f_DllContest_00007658 set=fpreg
static void AddFlags(u32 at, Unk_ContestEntry* rows, u32 flags) { rows[at].flags |= flags; }
static void Play(u32 motion, Unk_ContestStep* step) {
    f_DllContest_0000A408(step->unk_6C, motion, 2);
}
extern "C" bool f_DllContest_00007658(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
        Unk_ContestText* text = step->unk_80;
        f_DllContest_00000238(text->unk_C, 0x37, text->unk_18);
        f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
        ++step->unk_8;
        break;
    }
    case 1:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 2: {
        const u8* kind = step->unk_70;
        f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
        u32 at = step->unk_20;
        Play(data_DllContest_00014000[*step->unk_70], step);
        AddFlags(at, step->unk_74, 4);
        ++step->unk_8;
        break;
    }
    case 3: {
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
