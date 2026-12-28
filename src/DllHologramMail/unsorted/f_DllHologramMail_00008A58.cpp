// file: src/main/unsorted/f_DllHologramMail_00008A58__DllHologramMail_0x00008A58.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllHologramMail:0x00008A58 f_DllHologramMail_00008A58 set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Entry { Unk_Owned* item; u32 unk_4; };
struct Unk_Target { u8 pad_0[0x90]; void* unk_90; };
struct Unk_Mail {
    u8 pad_0[0x10];
    Unk_Entry entries[0x105E];
    Unk_Owned* unk_8300;
    Unk_Owned* unk_8304;
    u32 unk_8308;
    Unk_Target* unk_830C;
    u32 unk_8310[2];
    u32 count;
    Unk_Owned* unk_831C;
};
extern "C" u32 f_DllHologramMail_000001C8(u32 id);
static void Clear(Unk_Mail* me, void* value) { me->unk_830C->unk_90 = value; }
static void CloseEntries(Unk_Mail* me) {
    for (u32 i = 0; i < me->count; i++) {
        if (me->entries[i].item != 0) {
            delete me->entries[i].item;
            me->entries[i].item = 0;
        }
    }
}
extern "C" void f_DllHologramMail_00008A58(Unk_Mail* me) {
    if (me->unk_831C != 0) {
        delete me->unk_831C;
        me->unk_831C = 0;
    }
    if (me->unk_8300 != 0) {
        delete me->unk_8300;
        me->unk_8300 = 0;
    }
    Clear(me, 0);
    CloseEntries(me);
    if (me->unk_8304 != 0) {
        delete me->unk_8304;
        me->unk_8304 = 0;
    }
    f_DllHologramMail_000001C8(0x10);
}
