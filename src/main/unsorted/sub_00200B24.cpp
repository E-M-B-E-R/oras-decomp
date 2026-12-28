// file: src/main/unsorted/sub_00200B24__0x00200B24.cpp
// The same code as 0x00200AFC, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x00200B24 sub_00200B24
extern "C" void sub_0012FF84(void* me);
extern "C" void sub_0012FF68(void* me);
extern "C" void* sub_00200B24(void* me, u32 kind) {
    if (kind != 0) {
        sub_0012FF84(me);
    } else {
        sub_0012FF68(me);
    }
    return me;
}
