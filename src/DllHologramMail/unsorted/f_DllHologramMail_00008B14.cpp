// file: src/main/unsorted/f_DllHologramMail_00008B14__DllHologramMail_0x00008B14.cpp
#include "types.h"


// Steps of the network mail screens and the hall of fame events. All names are guesses.

//! DllHologramMail:0x00008B14 f_DllHologramMail_00008B14
class Unk_MailPart {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual void vf9();
};
struct Unk_MailBell {
    u32 unk_0;
    void* unk_4;
    u8 unk_8;
};
struct Unk_MailList {
    u8 pad_0[0x58];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x20];
    Unk_MailPart* unk_80;
    u32 unk_84;
    void* unk_88;
    Unk_MailPart* unk_8C;
    u8 pad_90[8];
    void* unk_98;
    u32 unk_9C;
    u8 unk_A0;
    u8 pad_A1[8];
    u8 unk_A9;
    u8 pad_AA[2];
    void* unk_AC;
    void* unk_B0;
    u32 unk_B4;
    void* unk_B8;
    void* unk_BC;
    Unk_MailBell* unk_C0;
    u8 pad_C4[8];
    u8 unk_CC;
    u8 unk_CD;
    u8 unk_CE;
};
extern "C" {
void f_DllHologramMail_000003D0(void*, void*, u32);
void f_DllHologramMail_000004F8(void*, u32*, f32*);
void f_DllHologramMail_00000500(void*, f32);
void f_DllHologramMail_00000508(void*, void*, u32);
void f_DllHologramMail_00000878(void*, u32);
u32 f_DllHologramMail_00000880(void*);
void f_DllHologramMail_00000888(void*, u32);
void f_DllHologramMail_00000890(void*);
void f_DllHologramMail_00000898(void*, u32);
}
extern "C" void f_DllHologramMail_00008B14(Unk_MailList* me) {
    f_DllHologramMail_000003D0(me->unk_5C, me->unk_58, 0);
    if (me->unk_A9 == 0 && me->unk_88 != 0) {
        u32 index;
        f32 offset;
        f_DllHologramMail_000004F8(me->unk_88, &index, &offset);
        if (me->unk_A0 != 0 && me->unk_B0 == 0) {
            f_DllHologramMail_00000500(me->unk_98, offset);
        }
    }
    me->unk_8C->vf9();
    f_DllHologramMail_00000508(me->unk_AC, me->unk_58, 1);
    if (me->unk_CD != 0) {
        f_DllHologramMail_00000878(me->unk_5C, 1);
        u32 state = f_DllHologramMail_00000880(me->unk_5C);
        if (me->unk_CC == 1) {
            if (state == 4) {
                me->unk_80->vf5();
            }
        } else if (state == 0) {
            me->unk_80->vf5();
        }
    }
    if (me->unk_CE != 0 && me->unk_B8 != 0) {
        f_DllHologramMail_00000888(me->unk_B8, 1);
    }
    if (me->unk_BC != 0) {
        f_DllHologramMail_00000890(me->unk_BC);
    }
    if (me->unk_C0 != 0 && me->unk_C0->unk_8 != 0) {
        f_DllHologramMail_00000898(me->unk_C0->unk_4, me->unk_C0->unk_8);
    }
}
