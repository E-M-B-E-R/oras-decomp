// file: src/main/unsorted/sub_003BE2A4__0x003BE2A4.cpp
// The same code as 0x003BE234, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003BE2A4 sub_003BE2A4
extern "C" void sub_00164584(f32* s, f32* c, f32 angle);
extern "C" void sub_003A8C88(void* matrix, f32 s, f32 c);
extern "C" void sub_003BE2A4(void* self, void* matrix, f32 angle) {
    f32 s;
    f32 c;
    sub_00164584(&s, &c, angle * 40.7436654f);
    sub_003A8C88(matrix, s, c);
}
