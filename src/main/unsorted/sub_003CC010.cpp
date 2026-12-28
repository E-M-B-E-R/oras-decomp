// file: src/main/unsorted/sub_003CC010__0x003CC010.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003CC010 sub_003CC010
struct Row20 { u8 m_bytes[0x14]; };
extern "C" const Row20 data_0058201C[];
extern "C" const Row20* sub_003CC010(u32 index) {
    if (index >= 0x55) {
        return 0;
    }
    return &data_0058201C[index];
}
