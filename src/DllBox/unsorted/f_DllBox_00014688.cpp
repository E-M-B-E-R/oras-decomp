// file: src/main/unsorted/f_DllBox_00014688__DllBox_0x00014688.cpp
#include "types.h"
// Type and field names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
//! DllBox:0x00014688 f_DllBox_00014688
struct Unk_Tray { u8 pad_0[0x1C]; void* source; };
struct Unk_Parts { void* cursor; Unk_Tray* tray; };
struct Unk_BoxState { u8 pad_0[0x1D]; u8 from; u8 place; u8 pad_1F; u16 kind; u8 pad_22[2]; u32 item; };
struct Unk_BoxTask { u32 unk_0; Unk_BoxState state; u8 pad_2C[0x24]; Unk_Parts* parts; };
extern "C" void f_DllBox_0001145C(void*, u32*, u32, u32, u32, u32);
extern "C" void f_DllBox_000118B4(Unk_BoxTask*, u32, u32);
extern "C" void f_DllBox_00011350(Unk_BoxTask*, u32);
extern "C" u32 f_DllBox_000001E0(void*);
extern "C" u32 f_DllBox_00012334(Unk_Tray*, u32);
extern "C" void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
static void Clear(Unk_Parts* parts, Unk_BoxState* state, u32 none) {
    f_DllBox_0001145C(parts->cursor, &state->item, none, none, none, none);
}
extern "C" u32 f_DllBox_00014688(Unk_BoxTask* me) {
    Unk_BoxState* state = &me->state;
    Clear(me->parts, state, 0);
    if (state->kind == 0xFF) {
        f_DllBox_000118B4(me, 1, state->place);
    } else {
        f_DllBox_000118B4(me, 0, state->place);
    }
    f_DllBox_00011350(me, 1);
    Unk_Tray* tray = me->parts->tray;
    f_DllBox_000122D0(me, 1, state->from, f_DllBox_00012334(tray, f_DllBox_000001E0(tray->source)));
    return 7;
}
