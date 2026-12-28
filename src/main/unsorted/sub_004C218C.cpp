// file: src/main/unsorted/sub_004C218C__0x004C218C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x004C218C sub_004C218C
extern "C" const char data_0062F26C[];
extern "C" u32 sub_0017CFD8(void* index, s32* offset, u32 key);
struct Entry { s32 key; s32 toText; };
extern "C" const char* sub_004C218C(u8* pack) {
    s32 offset;
    if (sub_0017CFD8(pack + 4, &offset, 9) == 0) {
        return data_0062F26C;
    }
    const u8* entry = pack + offset;
    return (const char*)entry + ((const Entry*)entry)->toText;
}
