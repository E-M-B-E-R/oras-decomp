// file: src/main/unsorted/sub_0048B18C__0x0048B18C.cpp
// The same code as 0x0010D578, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x0048B18C sub_0048B18C
struct Global { u8 pad_0[0x10]; void* object; };
extern "C" Global data_0063106C;
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_003AA8D4(void* object);
extern "C" u32 sub_0048B18C() {
    if (data_0063106C.object == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_003AA8D4(data_0063106C.object);
}
