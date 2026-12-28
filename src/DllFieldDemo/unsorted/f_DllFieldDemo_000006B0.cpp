// file: src/main/unsorted/f_DllFieldDemo_000006B0__DllFieldDemo_0x000006B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllFieldDemo:0x000006B0 f_DllFieldDemo_000006B0
struct Unk_Demo { u8 pad_0[0x28]; u8 done; };
struct Unk_DemoOwner { u8 pad_0[0x10]; u32 next; Unk_Demo** demo; };
extern "C" u32 f_DllFieldDemo_000006B0(Unk_DemoOwner* self) {
    if ((*self->demo)->done == 1) {
        self->next = 5;
        return 2;
    }
    return 3;
}
