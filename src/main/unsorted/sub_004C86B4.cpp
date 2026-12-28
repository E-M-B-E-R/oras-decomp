// file: src/main/unsorted/sub_004C86B4__0x004C86B4.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x004C86B4 sub_004C86B4
struct Unk_State {
    u32 unk_0[2];
    u32 flags;
    u32 unk_C;
};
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
extern "C" bool sub_004C86B4(Unk_Pad* pad, u32 mask, u32 index) {
    Unk_State* state = GetState(pad);
    if (index < 2) {
        state += index;
    }
    return (state->flags & mask) != 0;
}
