// file: src/main/unsorted/sub_0017E41C__0x0017E41C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0017E41C sub_0017E41C
struct Unk_Globals { u32 unk_0; u32 unk_4; void* manager; };
extern "C" Unk_Globals data_006170E4;
extern "C" u32 data_0059F0A8;
extern "C" u32 sub_0017E468(void* manager, u32 name, u32 a, u32 b);
static u32 Call(u32 none, u32 b, const Unk_Globals* globals, u32 a) {
    u32 result = none;
    if (globals->manager != 0) {
        result = sub_0017E468(globals->manager, data_0059F0A8, a, b);
    }
    return result;
}
extern "C" u32 sub_0017E41C(u32 a, u32 b) { return Call(0xC8A0A7F8, b, &data_006170E4, a); }
