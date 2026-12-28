// file: src/main/unsorted/f_DllBattleVideoPlayer_000084A8__DllBattleVideoPlayer_0x000084A8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! DllBattleVideoPlayer:0x000084A8 f_DllBattleVideoPlayer_000084A8 set=fpreg
struct Unk_Entry { u32 key; void* value; u8 pad_8[0xC]; };
struct Unk_Table { u8 pad_0[0x98]; Unk_Entry entries[12]; u8 pad_188[8]; u32 count; };
extern "C" void f_DllBattleVideoPlayer_00000218(u32, u32, u32);
extern "C" void* f_DllBattleVideoPlayer_000084A8(Unk_Table* me, u32 key) {
    for (s32 i = 0; i < me->count; i++) {
        if (me->entries[i].key == key) {
            return me->entries[i].value;
        }
    }
    f_DllBattleVideoPlayer_00000218(0, 0, 0);
    return me->entries[0].value;
}
