// file: src/main/unsorted/f_DllFieldEventPlayer_000012A8__DllFieldEventPlayer_0x000012A8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllFieldEventPlayer:0x000012A8 f_DllFieldEventPlayer_000012A8
struct Unk_Move { u8 pad_0[0x24]; u32 unk_24; u32 unk_28; u8 unk_2C; u8 pad_2D[0x11]; u8 unk_3E; };
extern "C" void f_DllFieldEventPlayer_000012A8(Unk_Move* me, u32 a, u8 b, u32 c, u8 d) {
    me->unk_24 = a;
    me->unk_3E = b;
    me->unk_28 = c;
    me->unk_2C = d;
}
