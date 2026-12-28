// file: src/main/unsorted/sub_00168974__0x00168974.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x00168974 sub_00168974 set=fpreg
struct Unk_Globals { u8 pad_0[0x40]; void* unk_40; void* unk_44; };
extern "C" Unk_Globals data_00617A04;
extern "C" u32 sub_00176DE0(void*, u32, void*);
extern "C" void sub_00175DAC(void*, u32);
extern "C" void sub_00175DE0(void*, void*);
static bool IsNew(u32 value) { return sub_00176DE0(data_00617A04.unk_44, value, data_00617A04.unk_40) == 0; }
extern "C" void sub_00168974(u32 value) {
    if (IsNew(value)) {
        sub_00175DAC(data_00617A04.unk_40, value);
        sub_00175DE0(data_00617A04.unk_44, data_00617A04.unk_40);
    }
}
