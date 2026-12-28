// file: src/main/unsorted/sub_004A7BF4__0x004A7BF4.cpp
// The same code as 0x001F69E4, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004A7BF4 sub_004A7BF4
struct Unk_Directory { u32 unk_0; u32 handle; };
extern "C" void sub_00125140(u32 result, u32 at);
extern "C" u32 sub_001F79EC(u32* handle, u32 a1);
extern "C" u32 sub_004A7BF4(const Unk_Directory* self, u32 a1) {
    u32 result = 0;
    if (self->handle == 0) {
        result = 0xE0A046DA;
    }
    if (result != 0) {
        sub_00125140(result, __current_pc());
    }
    u32 handle = self->handle;
    return sub_001F79EC(&handle, a1);
}
