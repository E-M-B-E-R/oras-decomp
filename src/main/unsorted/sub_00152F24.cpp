// file: src/main/unsorted/sub_00152F24__0x00152F24.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00152F24 sub_00152F24
struct Unk_Inner { u8 pad_0[0x34]; void* unk_34; };
struct Unk_Middle { u8 pad_0[0x10]; Unk_Inner* unk_10; };
struct Unk_Outer { u8 pad_0[0x4C]; Unk_Middle* unk_4C; };
extern "C" void* sub_00152F24(const Unk_Outer* object) {
    if (object->unk_4C == 0) {
        return 0;
    }
    if (object->unk_4C->unk_10 == 0) {
        return 0;
    }
    return object->unk_4C->unk_10->unk_34;
}
