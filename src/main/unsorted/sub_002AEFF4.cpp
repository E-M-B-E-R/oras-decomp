// file: src/main/unsorted/sub_002AEFF4__0x002AEFF4.cpp
// The same code as 0x002AEDF0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002AEFF4 sub_002AEFF4
extern "C" void sub_0052B818(void* reader, u32* value);
extern "C" u32 sub_002AEFF4(void* reader) {
    u32 value;
    sub_0052B818(reader, &value);
    return value;
}
