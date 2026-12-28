// file: src/main/unsorted/sub_002AEDF0__0x002AEDF0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x002AEDF0 sub_002AEDF0
extern "C" void sub_0052B818(void* reader, u32* value);
extern "C" u32 sub_002AEDF0(void* reader) {
    u32 value;
    sub_0052B818(reader, &value);
    return value;
}
