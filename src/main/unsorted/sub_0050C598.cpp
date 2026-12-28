// file: src/main/unsorted/sub_0050C598__0x0050C598.cpp
// The same code as 0x0050C57C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0050C598 sub_0050C598
extern "C" u32 sub_001FC358();
extern "C" s32 sub_0050C598() {
    s32 on = 0;
    if (sub_001FC358()) {
        on = 1;
    }
    return on;
}
