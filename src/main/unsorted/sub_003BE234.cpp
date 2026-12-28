// file: src/main/unsorted/sub_003BE234__0x003BE234.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x003BE234 sub_003BE234
extern "C" void sub_00164584(f32* s, f32* c, f32 angle);
extern "C" void sub_003A8BC0(void* matrix, f32 s, f32 c);
extern "C" void sub_003BE234(void* self, void* matrix, f32 angle) {
    f32 s;
    f32 c;
    sub_00164584(&s, &c, angle * 40.7436654f);
    sub_003A8BC0(matrix, s, c);
}
