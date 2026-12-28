// file: src/main/unsorted/sub_0010A5FC__0x0010A5FC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0010A5FC sub_0010A5FC
struct Unk_Hooks { u32 first; u32 second; };
struct Unk_HookOwner { u8 pad_0[0x50]; Unk_Hooks hooks; };
extern "C" Unk_HookOwner data_006173F0;
extern "C" void sub_0010A5FC(u32 second, u32 first) {
    Unk_Hooks* hooks = &data_006173F0.hooks;
    hooks->first = first;
    hooks->second = second;
}
