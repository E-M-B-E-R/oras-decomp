// file: src/main/unsorted/sub_004C7F50__0x004C7F50.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004C7F50 sub_004C7F50
struct Unk_State { u32 unk_0; u32 held; u32 flags; u32 changed; u32 unk_10; u32 more; };
struct Unk_Pad {
    u8 unk_0[0x1C];
    u8 local;
    u8 other;
    u8 unk_1E[0x12];
    Unk_State* second;
    Unk_State* main;
    u8 unk_38[0xC];
    Unk_State* first;
};
static inline Unk_State* GetState(Unk_Pad* pad) {
    if (pad->local == 0) {
        return pad->main;
    }
    if (pad->other == 0) {
        return pad->first;
    }
    return pad->second;
}
extern "C" bool sub_004C7F50(Unk_Pad* pad, u32 mask) {
    Unk_State* state = GetState(pad);
    return ((state->changed | state->more) & mask) != 0;
}
