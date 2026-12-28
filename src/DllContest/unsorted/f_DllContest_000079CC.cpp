// file: src/main/unsorted/f_DllContest_000079CC__DllContest_0x000079CC.cpp
#include "types.h"

// The class names in the comments are the game's; every name here is a guess.

//! DllContest:0x000079CC f_DllContest_000079CC set=fpreg
class Unk_ContestKeys {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetPressed();
};
class Unk_ContestScene {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual u32 GetRound();
};
struct Unk_ContestText {
    u8 pad_0[0xC];
    void* unk_C;
    u32 unk_10;
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
};
struct Unk_ContestStep {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[8];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u8 pad_24[0x44];
    Unk_ContestScene* unk_68;
    void* unk_6C;
    u8* unk_70;
    u8 pad_74[8];
    void* unk_7C;
    Unk_ContestText* unk_80;
    Unk_ContestKeys* unk_84;
};
extern "C" {
void f_DllContest_00000190(u32, u32, u32);
bool f_DllContest_000001F0(void*);
void f_DllContest_00000238(void*, u32, u32);
void f_DllContest_00000240(void*, u32, u32);
void f_DllContest_00000248(void*, u32, u32);
void f_DllContest_00000358(void*, u32, void*, u32, u32);
bool f_DllContest_00009E94(Unk_ContestStep*);
void f_DllContest_00009F38(Unk_ContestStep*, u32, u32);
void f_DllContest_0000A244(Unk_ContestStep*, u32, u32, u32);
u32 f_DllContest_0000B4D8(void*);
}
static void ShowRound(Unk_ContestText* text, u32 message, u32 round) {
    f_DllContest_00000358(text->unk_14, 2, text->unk_C, round + 0x79, 0);
    f_DllContest_00000238(text->unk_C, message, text->unk_18);
    f_DllContest_00000240(text->unk_14, text->unk_1C, text->unk_18);
}
extern "C" bool f_DllContest_000079CC(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
        const u8* kind = step->unk_70;
        f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
        ++step->unk_8;
        break;
    }
    case 1: {
        u32 keys = f_DllContest_0000B4D8(step->unk_6C);
        if (!(step->unk_84->GetPressed() & keys)) {
            break;
        }
        ++step->unk_8;
        break;
    }
    case 2: {
        Unk_ContestText* text = step->unk_80;
        ShowRound(text, 0x71, step->unk_68->GetRound());
        f_DllContest_00000248(step->unk_7C, text->unk_1C, 0);
        ++step->unk_8;
        break;
    }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 0, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}
