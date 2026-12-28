// file: src/main/unsorted/sub_0052F0F8__0x0052F0F8.cpp
// The same code as 0x0052EB34, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052F0F8 sub_0052F0F8 set=fpreg
struct Unk_Error;
extern "C" const char data_00599394[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 unk);
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0052F0F8(Unk_Error* error, void* me, u32 unk, u32 message) {
    if (message != 0) {
        sub_001788F4(data_00599394, 0x115, 0xE0000016, 0);
        sub_00173464(error, 0x80010001);
    } else {
        sub_00173464(error, 0x10001);
    }
}
