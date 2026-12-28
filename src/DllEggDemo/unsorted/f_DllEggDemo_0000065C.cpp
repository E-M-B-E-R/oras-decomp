// file: src/main/unsorted/f_DllEggDemo_0000065C__DllEggDemo_0x0000065C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! DllEggDemo:0x0000065C f_DllEggDemo_0000065C
struct Unk_Demo { u8 pad_0[0x2c]; u8 done; };
struct Unk_DemoOwner { u8 pad_0[0x14]; u32 next; u32 unk_18; Unk_Demo** demo; };
extern "C" u32 f_DllEggDemo_0000065C(Unk_DemoOwner* self) {
    if ((*self->demo)->done == 1) {
        self->next = 9;
        return 5;
    }
    return 4;
}
