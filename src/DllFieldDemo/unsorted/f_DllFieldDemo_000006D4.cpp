// file: src/main/unsorted/f_DllFieldDemo_000006D4__DllFieldDemo_0x000006D4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllFieldDemo:0x000006D4 f_DllFieldDemo_000006D4
struct Unk_Inner { u8 pad_0[0x14]; void* sequence; };
struct Unk_Work { Unk_Inner* inner; };
struct Unk_Step { u8 pad_0[0x14]; Unk_Work* work; };
extern "C" void f_DllFieldDemo_000001B0(void* sequence);
extern "C" u32 f_DllFieldDemo_000006D4(Unk_Step* me) {
    f_DllFieldDemo_000001B0(me->work->inner->sequence);
    return 3;
}
