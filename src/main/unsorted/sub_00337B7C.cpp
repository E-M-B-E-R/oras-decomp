// file: src/main/unsorted/sub_00337B7C__0x00337B7C.cpp
// The same code as 0x00337AF8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00337B7C sub_00337B7C set=fpreg
extern "C" f32 sub_004F42B0(f32 value);
extern "C" f32 sub_00337B7C(f32 value, f32 least, f32 most) {
    f32 length = most - least;
    s32 turns = sub_004F42B0((value - least) / length);
    f32 rest = value - turns * length;
    if (turns & 1) {
        rest = least + most - rest;
    }
    return rest;
}
