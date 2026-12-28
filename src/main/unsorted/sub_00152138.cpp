// file: src/main/unsorted/sub_00152138__0x00152138.cpp
// The same shape as 0x00152084 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00152138 sub_00152138
struct Unk_Game { u8* save; };
struct Unk_Work { u8 pad_0[0x1C]; Unk_Game* game; u8 pad_20[0x18]; void* unk_38; };
extern "C" Unk_Work* sub_0014E380();
extern "C" void* sub_00151D10(void*, u32);
extern "C" void sub_0016A58C(void*, void*);
extern "C" void sub_00152138(u32 id) {
    Unk_Work* work = sub_0014E380();
    u8* part = work->game->save + 0xDB70;
    void* object = sub_00151D10(work->unk_38, id);
    if (object != 0) {
        sub_0016A58C(part, object);
    }
}
