// file: src/main/unsorted/sub_00215354__0x00215354.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x00215354 sub_00215354
struct Unk_Error;
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" Unk_Error* sub_00215354(Unk_Error* error) {
    return sub_00173464(error, 0x80050001);
}
