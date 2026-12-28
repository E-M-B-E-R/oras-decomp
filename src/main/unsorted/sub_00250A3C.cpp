// file: src/main/unsorted/sub_00250A3C__0x00250A3C.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void sub_001797E4(void* message, const void* value, u32 size);
}

//! 0x00250A3C sub_00250A3C
struct Unk_Pair { u32 unk_0; u32 unk_4; u32 unk_8; };
extern "C" void sub_00250A3C(void* message, const Unk_Pair* value) {
    sub_001797E4(message, &value->unk_4, 4);
    sub_001797E4(message, &value->unk_8, 4);
}
