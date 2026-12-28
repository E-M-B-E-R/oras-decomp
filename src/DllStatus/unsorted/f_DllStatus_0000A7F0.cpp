// file: src/main/unsorted/f_DllStatus_0000A7F0__DllStatus_0x0000A7F0.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names in this file are guesses; the offsets are the game's.

//! DllStatus:0x0000A7F0 f_DllStatus_0000A7F0
struct Unk_StatusButton {
    u8 pad_0[0x20];
    u8 kind;
    u8 pad_21[0xB];
    u32 moving;
    u32 flags;
};
struct Unk_StatusResult {
    u32 page;
    u8 closed;
};
struct Unk_StatusEnd {
    u8 pad_0[0x2C];
    Unk_StatusResult* result;
    u8 pad_30[0x2C];
    Unk_StatusButton* first;
    Unk_StatusButton* third;
    Unk_StatusButton* second;
    u8 pad_68[0x14];
    u8 page;
    u8 pad_7D[0x13];
    s32 step;
};
extern "C" {
void f_DllStatus_00000190(u32, u32, u32);
void f_DllStatus_00000AB0(u32, u32, u32, u32);
u32 f_DllStatus_00000AA8();
}
static inline bool IsHeld(u32 flags) {
    return (flags & 1) && flags != 0;
}
static inline bool IsPressed(const Unk_StatusButton* button) {
    return button->moving == 0 && !IsHeld(button->flags) && button->kind == 2;
}
static inline void Answer(Unk_StatusResult* to, Unk_StatusEnd* me) {
    if (to != 0) {
        to->page = me->page;
        to->closed = IsPressed(me->first) || IsPressed(me->second) || IsPressed(me->third);
    }
}
extern "C" u32 f_DllStatus_0000A7F0(Unk_StatusEnd* me) {
    switch (me->step) {
    case 0:
        f_DllStatus_00000AB0(2, 0, 2, 0);
        me->step++;
        return 0;
    case 1:
        if (!f_DllStatus_00000AA8()) {
            return 0;
        }
        Answer(me->result, me);
        return 1;
    default:
        f_DllStatus_00000190(0, 0, 0);
        return 1;
    }
}
