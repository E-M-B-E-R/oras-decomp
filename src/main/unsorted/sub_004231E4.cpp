// file: src/main/unsorted/sub_004231E4__0x004231E4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x004231E4 sub_004231E4 set=fpreg
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Answer { u8 pad_0[0x10]; u8 state; u8 pad_11[0x27]; Unk_Error error; };
struct Unk_Listener {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(void* data); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
};
struct Unk_Sender {
    u8 pad_0[5]; bool busy; u8 pad_6[0xE]; void* call; u32 unk_18; u32 unk_1C; void* data; Unk_Listener* listeners[4];
};
extern "C" bool sub_00152500(const Unk_Error* error);
extern "C" void sub_00422C9C(Unk_Sender* me, const Unk_Error* error);
extern "C" void sub_004231E4(Unk_Sender* me, const Unk_Answer* answer) {
    me->call = 0;
    me->busy = false;
    if (answer->state == 4) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf9();
            }
        }
        return;
    }
    Unk_Error error = answer->error;
    if (sub_00152500(&error)) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf5(me->data);
            }
        }
    } else {
        sub_00422C9C(me, &error);
    }
}
