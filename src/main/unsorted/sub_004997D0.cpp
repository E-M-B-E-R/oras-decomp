// file: src/main/unsorted/sub_004997D0__0x004997D0.cpp
// The same code as 0x00498870, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004997D0 sub_004997D0 set=fpreg
struct Unk_Matrix44 { f32 value[16]; };
extern "C" void sub_00498FA4(void* me, s32 cell, s16* first, s16* second, s16* third, u8** firstList, u8** secondList);
extern "C" void sub_0049958C(void* me, s32 cell, s32 index, s16* item, u32 unk, Unk_Matrix44 matrix);
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_004997D0(void* me, s32 cell, s32 id, u32 unk, Unk_Matrix44 matrix) {
    s16 count;
    {
        s16 first;
        s16 second;
        s16 third;
        u8* firstList;
        u8* secondList;
        sub_00498FA4(me, cell, &first, &second, &third, &firstList, &secondList);
        count = second;
    }
    for (s16 i = 0; i < count; i++) {
        s16 item;
        sub_0049958C(me, cell, i, &item, unk, matrix);
        if (item == id) {
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}
