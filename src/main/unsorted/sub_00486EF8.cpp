// file: src/main/unsorted/sub_00486EF8__0x00486EF8.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! 0x00486EF8 sub_00486EF8
class Unk_Owned { public: virtual ~Unk_Owned(); };
struct Unk_Parts { u8 pad_0[8]; Unk_Owned* a; Unk_Owned* b; void* c; bool ready; };
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_00486EF8(Unk_Parts* me) {
    if (me->ready) {
        me->ready = false;
        delete me->a;
        delete me->b;
        sub_00139DA4(me->c);
        me->a = 0;
        me->b = 0;
        me->c = 0;
    }
}
