// file: src/main/unsorted/f_DllFieldEventPlayer_00002994.cpp
#include "types.h"

void* f_DllFieldEventPlayer_000002A0(void* a0);
void f_DllFieldEventPlayer_000002A8(void* a0);

// layout guess: only the pointer at +0x48 of the second argument is used
struct Unk_EvPlayer2994Arg {
    u8 pad[0x48];
    void* p48;
};

// passes field +0x48 of the second argument to 0x2A0 (DllField 0x8C078) and forwards its result to 0x2A8 (code.bin 0x3F63EC)
//! DllFieldEventPlayer:0x00002994 f_DllFieldEventPlayer_00002994
void f_DllFieldEventPlayer_00002994(void* a0, Unk_EvPlayer2994Arg* a1) {
    f_DllFieldEventPlayer_000002A8(f_DllFieldEventPlayer_000002A0(a1->p48));
}
