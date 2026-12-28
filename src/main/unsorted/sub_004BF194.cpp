// file: src/main/unsorted/sub_004BF194__0x004BF194.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004BF194 sub_004BF194
extern "C" const char data_0062F271[];
extern "C" u32 sub_0017CFD8(void* index, s32* offset, u32 key);
struct Entry { s32 key; s32 toText; };
extern "C" const char* sub_004BF194(u8* pack) {
    s32 offset;
    if (sub_0017CFD8(pack, &offset, 9) == 0) {
        return data_0062F271;
    }
    const u8* entry = pack + offset;
    return (const char*)entry + ((const Entry*)entry)->toText;
}
