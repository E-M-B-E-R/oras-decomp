// file: src/main/unsorted/sub_004116E4__0x004116E4.cpp
#include "types.h"
// Type and field names are guesses; only the offsets are the game's.
//! 0x004116E4 sub_004116E4
typedef long long s64;
typedef unsigned long long Unk_Time;
struct Unk_Rect { s32 left, top, right, bottom; };
extern "C" void sub_004188CC(void*, u32, u32, u32);
class t_00418B20 {
public:
    t_00418B20(u32 a, u32 b, u32 c) { sub_004188CC(this, a, b, c); }
    ~t_00418B20();
    u8 pad_0[0x24]; Unk_Rect near; Unk_Rect far; u8 pad_44[4]; s32 most; s32 least; u8 pad_50[0x18]; s32 size; u32 unk_6C;
};
struct Unk_Found { u8 ok; u8 pad_1[7]; Unk_Time stamp; s64 time; bool first; };
extern "C" bool sub_00417EF0(t_00418B20*, u32);
extern "C" s32 sub_004E6E80(t_00418B20*);
extern "C" s32 sub_004E6EC0(t_00418B20*);
extern "C" s32 sub_004E6E70(t_00418B20*);
extern "C" s32 sub_004E6E78(t_00418B20*);
extern "C" u32 sub_004E60E8(t_00418B20*, Unk_Time*);
extern "C" void sub_0040F3A0(Unk_Time*, const Unk_Time*);
extern "C" void sub_0040F174(Unk_Time*);
extern "C" u32 sub_004116E4(Unk_Found* me, u32 a, u32 b, u32 c, s64 time) {
    t_00418B20 image(a, b, c);
    me->ok = 0;
    me->first = sub_00417EF0(&image, 1);
    if (me->first) {
        if (image.least < image.size) { return 0; }
        if (sub_004E6E80(&image) < image.far.left) { return 0; }
        if (image.far.right < sub_004E6E80(&image)) { return 0; }
        if (sub_004E6EC0(&image) < image.far.top) { return 0; }
        if (image.far.bottom < sub_004E6EC0(&image)) { return 0; }
    } else if (time > 0x64000) {
        return 0;
    }
    if (!sub_00417EF0(&image, 0)) { return 0; }
    if (image.most < image.size || sub_004E6E80(&image) < image.near.left || image.near.right < sub_004E6E80(&image) || sub_004E6EC0(&image) < image.near.top || image.near.bottom < sub_004E6EC0(&image)) { return 0; }
    if (!me->first) {
        s32 width = sub_004E6E70(&image);
        s32 height = sub_004E6E78(&image);
        if (width < 0xA0 || width > 0x400 || height < 0x78 || height > 0x300) { return 0; }
    }
    Unk_Time stamp = 0;
    if (sub_004E60E8(&image, &stamp)) {
        sub_0040F3A0(&me->stamp, &stamp);
    } else {
        Unk_Time now;
        sub_0040F174(&now);
        me->stamp = now;
    }
    me->ok = 1;
    me->time = time;
    return 1;
}
