// file: src/main/unsorted/sub_00365568__0x00365568.cpp
// The same code as 0x00365460, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x00365568 sub_00365568
extern "C" u32 sub_0016B670(void* pad, u32 key);
extern "C" f32 sub_004C8E40(void* pad, u32 key);
extern "C" f32 sub_00365568(void* me, void* pad, u32 key) {
    if (sub_0016B670(pad, key) == 0) {
        return 0.0f;
    }
    return sub_004C8E40(pad, key);
}
