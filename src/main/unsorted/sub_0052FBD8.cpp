// file: src/main/unsorted/sub_0052FBD8__0x0052FBD8.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! 0x0052FBD8 sub_0052FBD8
struct Unk_Description {
    u8 pad_0[6];
    u8 unk_6;
    u8 unk_7;
    u16 unk_8[0x400];
    u16 unk_808[0x80];
    u16 unk_908[0x80];
};
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_00203498(void* message, const u16* values, u32 count);
extern "C" void sub_0052FBD8(void*, void*, Unk_Description* description, void*, void*, void* message) {
    sub_001797E4(message, &description->unk_6, 1);
    sub_00203498(message, description->unk_8, 0x400);
    sub_00203498(message, description->unk_808, 0x80);
    sub_00203498(message, description->unk_908, 0x80);
}
