// file: src/main/unsorted/sub_003C8B80__0x003C8B80.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! 0x003C8B80 sub_003C8B80 set=fpreg
struct Unk_Eight { u32 unk_0[8]; };
struct Unk_Three { u32 unk_0[3]; };
struct Unk_Look { Unk_Eight a; Unk_Three b; };
struct Unk_Camera { u8 pad_0[0x10]; Unk_Look look; };
extern "C" void sub_003C8B80(Unk_Camera* me, const Unk_Look* look) {
    me->look = *look;
}
