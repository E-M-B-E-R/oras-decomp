// file: src/main/unsorted/sub_0034DD9C__0x0034DD9C.cpp
// The same shape as 0x003485B4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0034DD9C sub_0034DD9C
struct Vec3 { f32 x; f32 y; f32 z; };
struct Unk_View { u8 pad_0[0x30]; void* pane; };
extern "C" f32 sub_004F42B0(f32 angle);
extern "C" void sub_00322628(void* pane, const Vec3* value);
extern "C" void sub_0034DD9C(Unk_View* me, const Vec3* angles) {
    void* pane = me->pane;
    Vec3 value;
    value.x = sub_004F42B0(angles->x);
    value.y = sub_004F42B0(angles->y);
    value.z = sub_004F42B0(angles->z);
    sub_00322628(pane, &value);
}
