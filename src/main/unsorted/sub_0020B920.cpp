// file: src/main/unsorted/sub_0020B920__0x0020B920.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0020B920 sub_0020B920
struct Unk_Time { u64 ticks; };
struct Unk_Timer { u32 unk_0; void* owner; Unk_Time start; bool running; u8 pad_11[3]; u32 name; };
extern "C" void sub_00179A00(void* name, const wchar_t* text);
extern "C" Unk_Time sub_00178848();
extern "C" const wchar_t data_0059CAAC[];
static void Clear(Unk_Timer* me) {
    me->running = false;
    me->owner = 0;
}
static void Start(Unk_Timer* me, void* owner, bool on) {
    Clear(me);
    sub_00179A00(&me->name, data_0059CAAC);
    me->start.ticks = 0;
    me->start = sub_00178848();
    me->running = on;
    me->owner = owner;
}
extern "C" void sub_0020B920(Unk_Timer* me, void* owner) {
    Start(me, owner, true);
}
