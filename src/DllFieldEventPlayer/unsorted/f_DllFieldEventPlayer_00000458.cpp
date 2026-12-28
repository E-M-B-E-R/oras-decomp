// file: src/main/unsorted/f_DllFieldEventPlayer_00000458.cpp
#include "types.h"

// The structs, their fields and their names are guesses: only the offsets are the game's.

struct Unk_Cycle_System {
    u8 unk_0[0x1C8D4];
    u8 m_1C8D4[1];  // a sub-object
};

struct Unk_Cycle_Holder {
    Unk_Cycle_System* m_system;
    u8 unk_4[0x10];
    void* m_14;
};

struct Unk_Cycle_Game {
    u8 unk_0[0x1C];
    Unk_Cycle_Holder* m_holder;
};

struct Unk_Cycle_Player {
    u8 unk_0[0x24];
    u8 m_form;
};

struct Unk_Cycle_Process {
    u8 unk_0[0x18];
    u32 m_next;
    Unk_Cycle_Player* m_player;
    u8 unk_20[0x4];
    u32 m_seq;
};

extern void f_DllFieldEventPlayer_00000180(void* a0, u32 a1);  // code.bin 0x16A720
extern void f_DllFieldEventPlayer_00000188(u32 a0, u32 a1, void* a2, Unk_Cycle_Holder* a3, u32 a4);  // code.bin 0x4698D8

//! DllFieldEventPlayer:0x00000458 f_DllFieldEventPlayer_00000458
void f_DllFieldEventPlayer_00000458(Unk_Cycle_Process* process, Unk_Cycle_Game* game) {
    f_DllFieldEventPlayer_00000180(game->m_holder->m_system->m_1C8D4, 3);
    Unk_Cycle_Holder* holder = game->m_holder;
    f_DllFieldEventPlayer_00000188(0x20, 0, holder->m_14, holder, 0);
    u8 form = process->m_player->m_form;
    if (form != 11) {
        process->m_next = (form == 1 || form == 2) ? 2 : 4;
    }
    process->m_seq = 0;
}
