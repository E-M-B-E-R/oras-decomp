// file: src/main/unsorted/sub_003B3F3C__0x003B3F3C.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x003B3F3C sub_003B3F3C
extern "C" const u16 data_005B3E8E[];
extern "C" u16 sub_003B3F3C(u32 index) {
    if (index >= 6) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return data_005B3E8E[index];
}
