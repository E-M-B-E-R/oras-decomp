// file: src/main/unsorted/sub_0010D53C__0x0010D53C.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0010D53C sub_0010D53C set=fpreg
extern "C" void sub_0011F074(u32, u32, u32);
struct Unk_Globals { u8 pad_0[0x10]; void* manager; };
extern "C" Unk_Globals data_0063106C;
extern "C" u32 sub_00112308(void* manager, u32 value);
extern "C" u32 sub_0010D53C(u32 value) {
    if (data_0063106C.manager == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_00112308(data_0063106C.manager, value);
}
