// file: src/main/unsorted/sub_001F6650__0x001F6650.cpp
// The same code as 0x001F6630, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001F6650 sub_001F6650
extern "C" u32 sub_004A7BAC(void* self);
extern "C" u32 sub_001F77EC(u32* session, u32 value);
extern "C" u32 sub_001F6650(void* self, u32 value) {
    u32 session = sub_004A7BAC(self);
    return sub_001F77EC(&session, value);
}
