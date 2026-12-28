// file: src/main/unsorted/sub_00424A80__0x00424A80.cpp
#include "types.h"
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Answer { u8 pad_0[0x10]; u8 state; u8 pad_11[0x27]; Unk_Error error; };
extern "C" bool sub_00152500(const Unk_Error* error);
// Names are guesses.
//! 0x00424A80 sub_00424A80 set=fpreg
struct Unk_Listener { virtual void vf0(); virtual void vf1(unsigned long long data); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); };
struct Unk_Sender { u8 pad_0[5]; bool busy; u8 pad_6[0xA]; void* call; Unk_Listener* listeners[4]; u8 pad_24[4]; unsigned long long data; };
extern "C" void sub_00424218(Unk_Sender* me, const Unk_Error* error);
extern "C" void sub_00424A80(Unk_Sender* me, const Unk_Answer* answer) {
    me->busy = false;
    me->call = 0;
    if (answer->state == 4) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf13();
            }
        }
        return;
    }
    Unk_Error error = answer->error;
    if (sub_00152500(&error)) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf1(me->data);
            }
        }
    } else {
        sub_00424218(me, &error);
    }
}
