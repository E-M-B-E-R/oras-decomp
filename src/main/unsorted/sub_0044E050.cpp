// file: src/main/unsorted/sub_0044E050__0x0044E050.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x0044E050 sub_0044E050
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Sound {
    u8 unk_0[0x18];
    u8 state;
    u32 flags;
    u32 unk_20[2];
    f32 value;
};
struct Unk_Setup {
    u32 unk_0[3];
    u32 count;
};
extern "C" Unk_Setup data_005F4F88;
extern "C" Unk_Sound* data_00630F2C[];
static inline void Mark(u32& flags, u32 mask) {
    flags |= mask;
}
static inline void SetValue(Unk_Sound* sound, f32 value) {
    sound->value = value;
    Mark(sound->flags, 4);
}
extern "C" void sub_0044E050(u32 index, f32 value) {
    if (index >= data_005F4F88.count) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    Unk_Sound* sound = data_00630F2C[index];
    if (sound->state == 2 || sound->state == 4) {
        SetValue(sound, value);
    }
}
