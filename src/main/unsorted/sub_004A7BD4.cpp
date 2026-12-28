// file: src/main/unsorted/sub_004A7BD4__0x004A7BD4.cpp
// The same code as 0x001F6630, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004A7BD4 sub_004A7BD4
extern "C" u32 sub_004A7BAC(void* self);
extern "C" u32 sub_001F7768(u32* session, u32 value);
extern "C" u32 sub_004A7BD4(void* self, u32 value) {
    u32 session = sub_004A7BAC(self);
    return sub_001F7768(&session, value);
}
