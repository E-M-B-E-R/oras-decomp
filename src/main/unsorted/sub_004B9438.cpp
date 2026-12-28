// file: src/main/unsorted/sub_004B9438__0x004B9438.cpp
// The same code as 0x004B9358, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004B9438 sub_004B9438 set=fpreg
extern "C" u32 sub_004B7A6C(void* self, void* other);
extern "C" u32 sub_00303E10(void* other);
extern "C" u32 sub_004B9438(void* self, void* other) {
    return sub_004B7A6C(self, other) & sub_00303E10(other);
}
