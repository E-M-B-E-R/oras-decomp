// file: src/main/unsorted/sub_0052EB9C__0x0052EB9C.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0052EB9C sub_0052EB9C
extern "C" const char data_00599394[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 unk);
extern "C" bool sub_0052EB9C(void* me, u32 unk, u32 message) {
    if (message == 0) {
        return true;
    }
    sub_001788F4(data_00599394, 0x105, 0xE0000016, 0);
    return false;
}
