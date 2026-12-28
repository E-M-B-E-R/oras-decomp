// file: src/main/unsorted/f_DllGts_0001748C__DllGts_0x0001748C.cpp
#include "types.h"
// All names are guesses.
//! DllGts:0x0001748C f_DllGts_0001748C set=fpreg
struct Unk_GtsChoice { u8 pad_0[0x214]; s8 gender; u8 level; };
struct Unk_GtsStep { u8 pad_0[0xC]; Unk_GtsChoice* choice; u8 pad_10[0x10]; void* view; u8 pad_24[0x24]; u32 state; };
extern "C" {
extern const u32 data_DllGts_0001D05C[];
extern const u32 data_DllGts_0001E654[];
void f_DllGts_0000C3EC(void* view, u32);
void f_DllGts_0000C310(void* view, u32);
void f_DllGts_00000214(void* view, u32 on, u32 pane, u32 message);
void f_DllGts_000001FC(u32, u32, u32);
}
static void ShowTitles(void* view) {
    f_DllGts_00000214(view, 1, 0x19A, 0x2E);
    f_DllGts_00000214(view, 1, 0x19E, 0x2F);
    f_DllGts_00000214(view, 1, 0x1A0, 0x30);
    f_DllGts_00000214(view, 1, 0x1A5, 0x31);
    f_DllGts_00000214(view, 1, 0x1AA, 0x32);
}
static void ShowChoice(void* view, s32 gender, s32 level) {
    if (gender >= 2) {
        f_DllGts_000001FC(0, 0, 0);
    }
    if (level >= 3) {
        f_DllGts_000001FC(0, 0, 0);
    }
    f_DllGts_00000214(view, 1, 0x19C, data_DllGts_0001D05C[gender]);
    f_DllGts_00000214(view, 1, 0x1A2, data_DllGts_0001E654[level]);
}
extern "C" u32 f_DllGts_0001748C(Unk_GtsStep* me) {
    if (me->state != 1) {
        return 7;
    }
    f_DllGts_0000C3EC(me->view, 0);
    ShowTitles(me->view);
    f_DllGts_0000C310(me->view, 0);
    s32 gender = me->choice->gender;
    s32 level = me->choice->level;
    ShowChoice(me->view, gender, level);
    return 3;
}
