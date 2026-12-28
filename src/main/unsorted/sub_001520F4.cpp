// file: src/main/unsorted/sub_001520F4__0x001520F4.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x001520F4 sub_001520F4
struct Unk_Game { u8* save; };
struct Unk_Work { u8 pad_0[0x1C]; Unk_Game* game; u8 pad_20[0x18]; void* unk_38; };
extern "C" Unk_Work* sub_0014E380();
extern "C" void* sub_00151D10(void*, u32);
extern "C" void sub_0016A3CC(void*, void*, u8);
extern "C" void sub_001520F4(u32 id) {
    Unk_Work* work = sub_0014E380();
    u8* part = work->game->save + 0xDB70;
    void* object = sub_00151D10(work->unk_38, id);
    if (object != 0) {
        sub_0016A3CC(part, object, 1);
    }
}
