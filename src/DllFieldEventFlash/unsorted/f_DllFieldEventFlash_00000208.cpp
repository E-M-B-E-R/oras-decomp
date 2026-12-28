// file: src/main/unsorted/f_DllFieldEventFlash_00000208.cpp
#include "types.h"

// The structs, their fields and their names are guesses: only the offsets are the game's.

struct Unk_Flash_System {
    u8 unk_0[0xEF0];
    u8 m_EF0[1];  // a sub-object
};

struct Unk_Flash_Holder {
    Unk_Flash_System* m_system;
};

struct Unk_Flash_Game {
    u8 unk_0[0x1C];
    Unk_Flash_Holder* m_holder;
};

struct Unk_Flash_Process {
    u8 unk_0[0x18];
    void* m_field;
    u8 unk_1C[0x8];
    f32 m_alpha;
    u8* m_target;
};

extern void f_DllFieldEventFlash_00000180(void* a0, u32 a1);  // code.bin 0x467004
extern u8* f_DllFieldEventFlash_00000188(void* field);        // DllField 0xE5D98

//! DllFieldEventFlash:0x00000208 f_DllFieldEventFlash_00000208
void f_DllFieldEventFlash_00000208(Unk_Flash_Process* process, Unk_Flash_Game* game) {
    process->m_alpha = 1.0f;
    f_DllFieldEventFlash_00000180(game->m_holder->m_system->m_EF0, 1);
    process->m_target = f_DllFieldEventFlash_00000188(process->m_field) + 0xBC8;
}
