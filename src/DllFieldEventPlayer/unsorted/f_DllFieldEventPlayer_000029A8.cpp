// file: src/main/unsorted/f_DllFieldEventPlayer_000029A8.cpp
#include "types.h"

// The structs, their fields and their names are guesses: only the offsets are the game's.

struct Unk_RideOff_Game {
    u8 unk_0[0x48];
    void* m_field;
};

struct Unk_RideOff_Process {
    u8 unk_0[0x20];
    u8 m_20[0xA0];  // a sub-object
    void* m_C0;
};

extern void f_DllFieldEventPlayer_00000408(void* a0, void* a1);  // code.bin 0x4DEB00
extern void* f_DllFieldEventPlayer_000002A0(void* field);       // DllField 0x8C078
extern void f_DllFieldEventPlayer_000002B0(void* a0);           // code.bin 0x3F5B1C

//! DllFieldEventPlayer:0x000029A8 f_DllFieldEventPlayer_000029A8
void f_DllFieldEventPlayer_000029A8(Unk_RideOff_Process* process, Unk_RideOff_Game* game) {
    f_DllFieldEventPlayer_00000408(process->m_C0, process->m_20);
    f_DllFieldEventPlayer_000002B0(f_DllFieldEventPlayer_000002A0(game->m_field));
}
