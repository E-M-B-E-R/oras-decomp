// file: src/main/unsorted/f_DllFieldEventPlayer_00000804.cpp
#include "types.h"

// The structs, their fields and their names are guesses: only the offsets are the game's.

struct Unk_Dowsing_Player {
    u8 unk_0[0x24];
    u8 m_form;
};

struct Unk_Dowsing_Process {
    u8 unk_0[0x18];
    u32 m_next;
    Unk_Dowsing_Player* m_player;
};

//! DllFieldEventPlayer:0x00000804 f_DllFieldEventPlayer_00000804
void f_DllFieldEventPlayer_00000804(Unk_Dowsing_Process* process) {
    u8 form = process->m_player->m_form;
    if (form != 1 && form != 2) {
        process->m_next = (form == 3 || form == 12) ? 1 : 4;
    }
}
