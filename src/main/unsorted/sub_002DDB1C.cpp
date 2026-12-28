// file: src/main/unsorted/sub_002DDB1C__0x002DDB1C.cpp
// The same shape as 0x001071F8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002DDB1C sub_002DDB1C
struct Unk_Hooks { u32 first; u8 pad_4[0x3c]; u32 second; };
struct Unk_HookOwner { u8 pad_0[0x14]; Unk_Hooks hooks; };
extern "C" Unk_HookOwner data_00616E14;
extern "C" void sub_002DDB1C(u32 first, u32 second) {
    Unk_Hooks* hooks = &data_00616E14.hooks;
    hooks->first = first;
    hooks->second = second;
}
