// file: src/main/unsorted/sub_00390370__0x00390370.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x00390370 sub_00390370 set=fpreg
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

extern "C" u32 sub_00390370(void* self, void* source, u32 value) {
    return Take(self, source, value);
}
