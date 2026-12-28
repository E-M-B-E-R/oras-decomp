// file: src/main/unsorted/sub_001F6630__0x001F6630.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x001F6630 sub_001F6630
extern "C" u32 sub_004A7BAC(void* self);
extern "C" u32 sub_001F781C(u32* session, u32 value);
extern "C" u32 sub_001F6630(void* self, u32 value) {
    u32 session = sub_004A7BAC(self);
    return sub_001F781C(&session, value);
}
