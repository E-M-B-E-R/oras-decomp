// file: src/main/unsorted/f_DllBattleVideoPlayer_00009804__DllBattleVideoPlayer_0x00009804.cpp
// The same shape as DllBattleVideoPlayer:0x00007D58 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattleVideoPlayer:0x00009804 f_DllBattleVideoPlayer_00009804
extern "C" void f_DllBattleVideoPlayer_00000218(u32, u32, u32);
struct Unk_Video {
    u8 used;
    u8 locked;
};
struct Unk_Videos {
    u8 unk_0[0x64];
    Unk_Video* videos[100];
};
struct Unk_Owner {
    u8 unk_0[0x10];
    Unk_Videos list;
};
extern "C" u8 f_DllBattleVideoPlayer_00009804(Unk_Owner* owner, u32 number) {
    u32 count = 0;
    Unk_Videos* list = &owner->list;
    for (u32 i = 0; i < 100; i++) {
        Unk_Video* video = list->videos[i];
        if (video != 0 && video->used == 1 && video->locked == 1) {
            if (count == number) {
                return i;
            }
            count++;
        }
    }
    f_DllBattleVideoPlayer_00000218(0, 0, 0);
    return 0;
}
