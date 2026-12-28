// file: src/main/unsorted/sub_0010F374__0x0010F374.cpp
// The same code as 0x0010F354, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0010F374 sub_0010F374
extern "C" u32 sub_00119188(u32 mask);
extern "C" u32 sub_0010F374(u32 index) {
    if (index >= 4) {
        return 0xD8E06BED;
    }
    return sub_00119188(1 << index);
}
