// file: src/main/unsorted/sub_00337AF8__0x00337AF8.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00337AF8 sub_00337AF8 set=fpreg
extern "C" f32 sub_004F42B0(f32 value);
extern "C" f32 sub_00337AF8(f32 value, f32 least, f32 most) {
    f32 length = most - least;
    s32 turns = sub_004F42B0((value - least) / length);
    f32 rest = value - turns * length;
    if (turns & 1) {
        rest = least + most - rest;
    }
    return rest;
}
