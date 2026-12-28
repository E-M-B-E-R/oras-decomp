// file: src/main/unsorted/sub_0052F2E8__0x0052F2E8.cpp
// The same code as 0x0052EB9C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052F2E8 sub_0052F2E8
extern "C" const char data_00599394[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 unk);
extern "C" bool sub_0052F2E8(void* me, u32 unk, u32 message) {
    if (message == 0) {
        return true;
    }
    sub_001788F4(data_00599394, 0x105, 0xE0000016, 0);
    return false;
}
