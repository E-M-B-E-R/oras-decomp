// file: src/main/unsorted/sub_00391978__0x00391978.cpp
// The same code as 0x00390370, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00391978 sub_00391978 set=fpreg
extern "C" void* sub_0038AB6C(void*, void*, s32*, u8*);
extern "C" void sub_0038C230(void*, void*, u32);
static u32 Take(void* self, void* source, u32 value) {
    u32 done = 0;
    s32 index = -1;
    u8 flag = 0;
    if (sub_0038AB6C(self, source, &index, &flag) != 0) {
        done = 1;
        sub_0038C230(self, source, value);
    }
    return done;
}

extern "C" u32 sub_00391978(void* self, void* source, u32 value) {
    return Take(self, source, value);
}
