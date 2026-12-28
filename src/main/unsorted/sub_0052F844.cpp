// file: src/main/unsorted/sub_0052F844__0x0052F844.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x0052F844 sub_0052F844
struct Unk_Record {
    u8 pad_0[6];
    u8 unk_6;
    u32 unk_8[2];
    u32 unk_10[2];
    u32 unk_18[2];
    u32 unk_20[2];
    u32 unk_28[2];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
};
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_0021936C(void* message, const void* value);
extern "C" void sub_00160984(void* message, const void* value);
extern "C" void sub_0052F844(void* self, u32, const Unk_Record* record, u32, u32, void* message) {
    sub_001797E4(message, &record->unk_6, 1);
    sub_0021936C(message, record->unk_8);
    sub_0021936C(message, record->unk_10);
    sub_0021936C(message, record->unk_18);
    sub_0021936C(message, record->unk_20);
    sub_0021936C(message, record->unk_28);
    sub_001797E4(message, &record->unk_30, 4);
    sub_001797E4(message, &record->unk_34, 4);
    sub_001797E4(message, &record->unk_38, 4);
    sub_001797E4(message, &record->unk_3C, 4);
    sub_00160984(message, &record->unk_40);
}
