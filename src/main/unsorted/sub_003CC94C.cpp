// file: src/main/unsorted/sub_003CC94C__0x003CC94C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003CC94C sub_003CC94C
struct Unk_Row { u8 pad_0[0xF]; u8 m_kind; u8 pad_10[0x18]; };
extern "C" const Unk_Row data_005837DC[];
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" bool sub_003CC94C(u32 row) {
    if (row >= 0xAE) { sub_0011F074(0, 0, 0); }
    u8 kind = data_005837DC[row].m_kind;
    return kind == 1 || kind == 2;
}
