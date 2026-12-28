// file: src/main/unsorted/sub_001F69E4__0x001F69E4.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x001F69E4 sub_001F69E4
struct Unk_Directory { u32 unk_0; u32 handle; };
extern "C" void sub_00125140(u32 result, u32 at);
extern "C" u32 sub_001F7A24(u32* handle, u32 a1);
extern "C" u32 sub_001F69E4(const Unk_Directory* self, u32 a1) {
    u32 result = 0;
    if (self->handle == 0) {
        result = 0xE0A046DA;
    }
    if (result != 0) {
        sub_00125140(result, __current_pc());
    }
    u32 handle = self->handle;
    return sub_001F7A24(&handle, a1);
}
