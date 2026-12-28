// file: src/main/unsorted/sub_0043F634__0x0043F634.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x0043F634 sub_0043F634
struct Listener { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(u32 value); };
struct Responder { u8 pad_0[0x38]; Listener* listeners[4]; };
extern "C" void sub_0043F634(void* memory, u32 value) {
    Responder* me = static_cast<Responder*>(memory);
    for (u32 i = 0; i < 4; i++) {
        if (me->listeners[i]) {
            me->listeners[i]->Vf2(value);
        }
    }
}
