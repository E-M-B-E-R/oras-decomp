// file: src/main/unsorted/sub_004B9358__0x004B9358.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x004B9358 sub_004B9358 set=fpreg
extern "C" u32 sub_004B7A6C(void* self, void* other);
extern "C" u32 sub_00303794(void* other);
extern "C" u32 sub_004B9358(void* self, void* other) {
    return sub_004B7A6C(self, other) & sub_00303794(other);
}
