// file: src/main/unsorted/sub_003B1108__0x003B1108.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x003B1108 sub_003B1108 set=fpreg
struct Unk_Globals { u8 pad_0[0x34]; void* unk_34; void* unk_38; };
extern "C" Unk_Globals data_00617A04;
extern "C" u32 sub_004D08B0(void*, u32, void*);
extern "C" void sub_003B0C50(void*, u32);
extern "C" void sub_003B1150(void*, void*);
static bool IsNew(u32 value) { return sub_004D08B0(data_00617A04.unk_38, value, data_00617A04.unk_34) == 0; }
extern "C" void sub_003B1108(u32 value) {
    if (IsNew(value)) {
        sub_003B0C50(data_00617A04.unk_34, value);
        sub_003B1150(data_00617A04.unk_38, data_00617A04.unk_34);
    }
}
