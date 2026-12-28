// file: src/main/unsorted/sub_003CC914__0x003CC914.cpp
// The same shape as 0x003CC7BC with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void sub_0011F074(u32, u32, u32);
}

//! 0x003CC914 sub_003CC914
struct Unk_Row { u8 pad_0[0xE]; u8 unk_10; u8 pad_11[0x19]; };
extern "C" const Unk_Row data_005837DC[];
extern "C" u8 sub_003CC914(u32 row) {
    if (row >= 0xAE) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[row].unk_10;
}
