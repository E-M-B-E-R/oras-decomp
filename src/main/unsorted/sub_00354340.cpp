// file: src/main/unsorted/sub_00354340__0x00354340.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! 0x00354340 sub_00354340
class Unk_Scroll {
public:
    typedef void (Unk_Scroll::*Step)();

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();

    u8 unk_4[0x88];
    void* m_first;
    u8 unk_90[0x2C];
    Step m_step;
    u32 m_time;
    s16 m_position;
    u8 unk_CA[0x41];
    bool m_on;
    u8 unk_10C[0x14];
    u32 unk_120;
};
extern "C" {
void sub_0033DE28(Unk_Scroll*);
s8 sub_004C4CD8(Unk_Scroll*);
s32 sub_004C5F58(Unk_Scroll*);
void sub_00353A2C(Unk_Scroll*);
void sub_003535D8(Unk_Scroll*);
}
static s32 Limit(s32 value, s32 lowest, s32 highest) {
    if (highest <= value) {
        return highest;
    }
    return value <= lowest ? lowest : value;
}
static void Run(Unk_Scroll* list) {
    if (list->m_step == 0) {
        return;
    }
    (list->*list->m_step)();
}
extern "C" void sub_00354340(Unk_Scroll* list) {
    if (list->m_first != 0 && list->m_on) {
        sub_0033DE28(list);
        if (!list->vf7() && sub_004C4CD8(list)) {
            Run(list);
        }
        list->m_position = Limit(list->m_position, 0, sub_004C5F58(list));
        sub_00353A2C(list);
        sub_003535D8(list);
        list->unk_120 = 0;
    }
}
