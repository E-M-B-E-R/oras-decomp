// file: src/main/unsorted/sub_003485B4__0x003485B4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x003485B4 sub_003485B4
struct Vec3 { f32 x; f32 y; f32 z; };
struct Unk_View { u8 pad_0[0x50]; void* pane; };
extern "C" f32 sub_004F42B0(f32 angle);
extern "C" void sub_00322628(void* pane, const Vec3* value);
extern "C" void sub_003485B4(Unk_View* me, const Vec3* angles) {
    void* pane = me->pane;
    Vec3 value;
    value.x = sub_004F42B0(angles->x);
    value.y = sub_004F42B0(angles->y);
    value.z = sub_004F42B0(angles->z);
    sub_00322628(pane, &value);
}
