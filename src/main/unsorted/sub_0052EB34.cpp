// file: src/main/unsorted/sub_0052EB34__0x0052EB34.cpp
#include "types.h"

// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0052EB34 sub_0052EB34 set=fpreg
struct Unk_Error;
extern "C" const char data_00599394[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 unk);
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0052EB34(Unk_Error* error, void* me, u32 unk, u32 message) {
    if (message != 0) {
        sub_001788F4(data_00599394, 0x115, 0xE0000016, 0);
        sub_00173464(error, 0x80010001);
    } else {
        sub_00173464(error, 0x10001);
    }
}
