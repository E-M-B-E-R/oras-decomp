// file: src/main/unsorted/sub_001071F8__0x001071F8.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x001071F8 sub_001071F8
struct Unk_Hooks { u32 first; u8 pad_4[0x3c]; u32 second; };
struct Unk_HookOwner { u8 pad_0[0x2c]; Unk_Hooks hooks; };
extern "C" Unk_HookOwner data_00616E14;
extern "C" void sub_001071F8(u32 first, u32 second) {
    Unk_Hooks* hooks = &data_00616E14.hooks;
    hooks->first = first;
    hooks->second = second;
}
