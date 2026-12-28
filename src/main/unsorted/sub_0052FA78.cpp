// file: src/main/unsorted/sub_0052FA78__0x0052FA78.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! 0x0052FA78 sub_0052FA78
struct Unk_Record {
    u8 pad_0[6];
    u8 unk_6;
    u32 unk_8;
    u32 unk_C[2];
    u32 unk_14;
    u32 unk_18[2];
    u32 unk_20[2];
    u32 unk_28;
    u8 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_0021936C(void* message, const void* value);
extern "C" void sub_0052FA78(void* self, u32, const Unk_Record* record, u32, u32, void* message) {
    sub_001797E4(message, &record->unk_6, 1);
    sub_001797E4(message, &record->unk_8, 4);
    sub_0021936C(message, record->unk_C);
    sub_001797E4(message, &record->unk_14, 4);
    sub_0021936C(message, record->unk_18);
    sub_0021936C(message, record->unk_20);
    sub_001797E4(message, &record->unk_28, 4);
    sub_001797E4(message, &record->unk_2C, 1);
    sub_001797E4(message, &record->unk_30, 4);
    sub_001797E4(message, &record->unk_34, 4);
    sub_001797E4(message, &record->unk_38, 4);
}
