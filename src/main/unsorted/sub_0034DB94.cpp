// file: src/main/unsorted/sub_0034DB94__0x0034DB94.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0034DB94 sub_0034DB94 set=fpreg
struct Unk_Pane { u8 pad_0[0xFC]; u8 bytes[3]; };
struct Unk_Owner { u8 pad_0[8]; void* layout; };
extern "C" Unk_Pane* sub_004C8CE0(void* layout, u32 id);
static bool Change(Unk_Pane* pane, u8 state) {
    u8 now = pane->bytes[0];
    now %= 3;
    bool changed = now != state;
    pane->bytes[2] = pane->bytes[2] | changed;
    return changed;
}
static void SetState(Unk_Pane* pane, u8 state) {
    if (Change(pane, state)) {
        pane->bytes[0] = pane->bytes[0] / 3 * 3 + state;
    }
}
extern "C" void sub_0034DB94(Unk_Owner* me) {
    SetState(sub_004C8CE0(me->layout, 0x50), 0);
    SetState(sub_004C8CE0(me->layout, 0x52), 0);
}
