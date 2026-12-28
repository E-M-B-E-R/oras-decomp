// file: src/main/unsorted/sub_003BE26C__0x003BE26C.cpp
// The same code as 0x003BE234, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003BE26C sub_003BE26C
extern "C" void sub_00164584(f32* s, f32* c, f32 angle);
extern "C" void sub_003A8C24(void* matrix, f32 s, f32 c);
extern "C" void sub_003BE26C(void* self, void* matrix, f32 angle) {
    f32 s;
    f32 c;
    sub_00164584(&s, &c, angle * 40.7436654f);
    sub_003A8C24(matrix, s, c);
}
