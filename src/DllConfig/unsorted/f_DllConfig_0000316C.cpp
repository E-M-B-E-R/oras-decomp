// file: src/main/unsorted/f_DllConfig_0000316C__DllConfig_0x0000316C.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names in this file are guesses; the offsets are the game's.

//! DllConfig:0x0000316C f_DllConfig_0000316C
struct Unk_ConfigButton {
    u8 pad_0[0x20];
    u8 kind;
    u8 pad_21[3];
    u32 moving;
    u32 flags;
};
struct Unk_ConfigEnd {
    u8 pad_0[0x24];
    void* game;
    u8 pad_28[0x18];
    u8* result;
    u8 pad_44[0x1C];
    Unk_ConfigButton* button;
    u8 pad_64[4];
    u8 changed;
    u8 pad_69[0xB];
    s32 step;
};
extern "C" {
void f_DllConfig_00000180(u32, u32, u32);
void f_DllConfig_000004D8(u32, u32, u32, u32);
u32 f_DllConfig_000004D0();
void* f_DllConfig_000004E0(void*);
void* f_DllConfig_000004E8(void*);
void* f_DllConfig_000004F0(void*);
void f_DllConfig_000004F8(void*);
}
static inline bool IsHeld(u32 flags) {
    return (flags & 1) && flags != 0;
}
static inline bool IsPressed(const Unk_ConfigButton* button) {
    return button->moving == 0 && !IsHeld(button->flags) && button->kind == 2;
}
static inline void Answer(u8* to, Unk_ConfigEnd* me) {
    if (to != 0) {
        if (IsPressed(me->button)) {
            *to = 1;
        } else {
            *to = 0;
        }
    }
}
extern "C" u32 f_DllConfig_0000316C(Unk_ConfigEnd* me) {
    switch (me->step) {
    case 0:
        f_DllConfig_000004D8(2, 0, 2, 0);
        me->step++;
        return 0;
    case 1:
        if (f_DllConfig_000004D0()) {
            me->step++;
        }
        return 0;
    case 2:
        if (me->changed == 1) {
            f_DllConfig_000004F8(f_DllConfig_000004F0(f_DllConfig_000004E8(f_DllConfig_000004E0(me->game))));
        }
        Answer(me->result, me);
        return 1;
    default:
        f_DllConfig_00000180(0, 0, 0);
        return 1;
    }
}
