// file: src/main/unsorted/sub_00369A20__0x00369A20.cpp
// The same code as 0x0033231C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00369A20 sub_00369A20
extern "C" u32 sub_0012BAEC(void* self);
extern "C" void sub_00129108(u32 a, void* self);

extern "C" void sub_00369A20(void* self) {

    sub_00129108(sub_0012BAEC(self), self);
}
