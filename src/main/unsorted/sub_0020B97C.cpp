// file: src/main/unsorted/sub_0020B97C__0x0020B97C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0020B97C sub_0020B97C
struct Unk_Time { u64 ticks; };
struct Unk_Timer { u32 unk_0; void* owner; Unk_Time start; u8 state; u8 pad_11[3]; u32 name; };
extern "C" void sub_00179A00(void* name, const wchar_t* text);
extern "C" Unk_Time sub_00178848();
extern "C" const wchar_t data_0059CAAC[];
static void Clear(Unk_Timer* me) {
    me->state = 0;
    me->owner = 0;
}
static void Start(Unk_Timer* me, void* owner, u8 state) {
    Clear(me);
    sub_00179A00(&me->name, data_0059CAAC);
    me->start.ticks = 0;
    me->start = sub_00178848();
    me->state = state;
    me->owner = owner;
}
extern "C" void sub_0020B97C(Unk_Timer* me, void* owner) {
    Start(me, owner, 3);
}
