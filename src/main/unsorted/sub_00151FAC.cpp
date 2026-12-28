// file: src/main/unsorted/sub_00151FAC__0x00151FAC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00151FAC sub_00151FAC
struct Unk_Game { u8* save; };
struct Unk_Work { u8 pad_0[0x1C]; Unk_Game* game; u8 pad_20[0x18]; void* unk_38; };
extern "C" Unk_Work* sub_0014E380();
extern "C" void* sub_00151D10(void*, u32);
extern "C" u32 sub_0016A3CC(void*, void*, u8);
extern "C" u32 sub_00151FAC(u32 id) {
    Unk_Work* work = sub_0014E380();
    u8* part = work->game->save + 0x8D40;
    void* object = sub_00151D10(work->unk_38, id);
    if (object == 0 || part == 0) {
        return 0;
    }
    return sub_0016A3CC(part, object, 0);
}
