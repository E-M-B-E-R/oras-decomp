// file: src/main/unsorted/f_DllFieldEventPlayer_000012CC.cpp
#include "types.h"

// A step of a player event (vf3): asks the field (+0x48 of the system it is given) for the player
// (DllField 0x8C078) and hands it on to code.bin. Every name is a guess; only the offset and the calls are the game's.

struct Unk_Field;
struct Unk_Player;

struct Unk_GameSystem {
    u8 pad_0[0x48];
    Unk_Field* m_field;
};

Unk_Player* f_DllFieldEventPlayer_000002A0(Unk_Field* field);
void f_DllFieldEventPlayer_000002B0(Unk_Player* player);

//! DllFieldEventPlayer:0x000012CC f_DllFieldEventPlayer_000012CC
void f_DllFieldEventPlayer_000012CC(void* self, Unk_GameSystem* system) {
    f_DllFieldEventPlayer_000002B0(f_DllFieldEventPlayer_000002A0(system->m_field));
}
