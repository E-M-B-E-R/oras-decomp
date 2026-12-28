// file: src/main/unsorted/sub_004D2D6C__0x004D2D6C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004D2D6C sub_004D2D6C
struct Window { u8 pad_0[0xc]; void* pane; };
extern "C" u32 sub_004D1534(void* pane);
extern "C" bool sub_004D2D6C(Window* me) {
    return (sub_004D1534(me->pane) & 0xF) != 0;
}
