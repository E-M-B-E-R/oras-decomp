// file: src/main/unsorted/sub_0048AFBC__0x0048AFBC.cpp
// The same shape as 0x0010D578 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x0048AFBC sub_0048AFBC
struct Global { u8 pad_0[0x14]; void* object; };
extern "C" Global data_0063106C;
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_00164710(void* object);
extern "C" u32 sub_0048AFBC() {
    if (data_0063106C.object == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_00164710(data_0063106C.object);
}
