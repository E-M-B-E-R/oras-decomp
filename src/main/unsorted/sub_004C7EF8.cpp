// file: src/main/unsorted/sub_004C7EF8__0x004C7EF8.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x004C7EF8 sub_004C7EF8
struct Unk_State {
    u32 unk_0[2];
    u32 flags;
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
extern "C" bool sub_004C7EF8(Unk_Pad* pad, u32 mask) {
    return (GetState(pad)->flags & mask) != 0;
}
