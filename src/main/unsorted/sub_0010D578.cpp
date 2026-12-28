// file: src/main/unsorted/sub_0010D578__0x0010D578.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x0010D578 sub_0010D578
struct Global { u8 pad_0[0x10]; void* object; };
extern "C" Global data_0063106C;
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_0011A2E0(void* object);
extern "C" u32 sub_0010D578() {
    if (data_0063106C.object == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_0011A2E0(data_0063106C.object);
}
