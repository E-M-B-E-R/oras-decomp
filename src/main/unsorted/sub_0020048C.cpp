// file: src/main/unsorted/sub_0020048C__0x0020048C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x0020048C sub_0020048C
extern "C" void* data_0062B554;
extern "C" void* data_0062B550;
extern "C" u32 sub_0020039C(u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_001FFCD4(u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_0020048C(u32 a, u32 b, u32 c, u32 d) {
    if (data_0062B554 == 0) {
        if (data_0062B550 == 0) {
            return 0xE0810BF8;
        }
        return sub_001FFCD4(a, b, c, d);
    }
    return sub_0020039C(a, b, c, d);
}
