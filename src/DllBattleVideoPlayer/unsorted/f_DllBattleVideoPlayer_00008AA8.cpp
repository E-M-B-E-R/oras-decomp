// file: src/main/unsorted/f_DllBattleVideoPlayer_00008AA8__DllBattleVideoPlayer_0x00008AA8.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllBattleVideoPlayer:0x00008AA8 f_DllBattleVideoPlayer_00008AA8 set=fpreg
struct Unk_Entry { void* value; u8 pad_4[8]; u32 key; u32 unk_10; };
struct Unk_Table { u8 pad_0[0x8C]; Unk_Entry entries[13]; u32 count; };
extern "C" void f_DllBattleVideoPlayer_00000218(u32, u32, u32);
extern "C" void* f_DllBattleVideoPlayer_00008AA8(Unk_Table* me, u32 key) {
    for (s32 i = 0; i < me->count; i++) {
        if (me->entries[i].key == key) {
            return me->entries[i].value;
        }
    }
    f_DllBattleVideoPlayer_00000218(0, 0, 0);
    return me->entries[0].value;
}
