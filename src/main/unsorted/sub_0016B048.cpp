// file: src/main/unsorted/sub_0016B048__0x0016B048.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x0016B048 sub_0016B048
extern "C" const char data_0062F271[];
extern "C" u32 sub_0017CFD8(void* index, s32* offset, u32 key);
struct Entry { s32 key; s32 toText; };
extern "C" const char* sub_0016B048(u8* pack) {
    s32 offset;
    if (sub_0017CFD8(pack + 4, &offset, 9) == 0) {
        return data_0062F271;
    }
    const u8* entry = pack + offset;
    return (const char*)entry + ((const Entry*)entry)->toText;
}
