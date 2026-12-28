// file: src/main/unsorted/sub_003BE0DC__0x003BE0DC.cpp
// The same shape as 0x003BD8B4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003BE0DC sub_003BE0DC set=fpreg
struct Unk_Vec3 { f32 x; f32 y; f32 z; };
struct Unk_Quat { f32 x; f32 y; f32 z; f32 w; };
struct Unk_Pose { u32 unk_0[12]; };
struct Unk_Node { u8 pad_0[0x30]; Unk_Pose pose; };
struct Unk_Blend { u8 pad_0[8]; Unk_Node* to; Unk_Node* place; Unk_Node* last; Unk_Node* first; u32 unk_18; f32 rate; };
extern "C" void sub_0054EB24(Unk_Pose* to, const Unk_Pose* from);
extern "C" void sub_004D0080(Unk_Vec3* to, const Unk_Pose* from);
extern "C" void sub_003A885C(Unk_Pose* to, const Unk_Vec3* at, u32 on, f32 rate);
extern "C" void sub_004CF93C(const Unk_Pose* from, Unk_Quat* to);
extern "C" void sub_004CF92C(Unk_Quat* to, const Unk_Pose* from);
extern "C" void sub_003A82EC(Unk_Quat* to, const Unk_Quat* from, const Unk_Quat* last, f32 rate);
extern "C" void sub_003A8544(Unk_Pose* to, const Unk_Quat* turn);
extern "C" void sub_003BE0DC(Unk_Blend* me) {
    Unk_Node* to = me->to;
    Unk_Pose* pose = &to->pose;
    if (me->rate == 1.0f) {
        sub_0054EB24(pose, &me->last->pose);
        return;
    }
    sub_0054EB24(pose, &me->first->pose);
    Unk_Vec3 at;
    sub_004D0080(&at, &me->place->pose);
    sub_003A885C(pose, &at, 0, 1.0f);
    if (me->rate != 0.0f) {
        Unk_Quat turn;
        Unk_Quat last;
        sub_004CF93C(pose, &turn);
        sub_004CF92C(&last, &me->last->pose);
        sub_003A82EC(&turn, &turn, &last, me->rate);
        sub_003A8544(pose, &turn);
    }
}
