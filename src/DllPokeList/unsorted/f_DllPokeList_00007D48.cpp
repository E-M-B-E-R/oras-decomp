// file: src/main/unsorted/f_DllPokeList_00007D48__DllPokeList_0x00007D48.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPokeList:0x00007D48 f_DllPokeList_00007D48
struct Unk_ListState { u8 pad_0[0x40]; u8 m_places[3]; u8 m_order[8]; };
extern const u8 data_DllPokeList_00011348[][2];
void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
static u32 Number(const Unk_ListState* self, u32 place) {
    if (place >= 8) {
        f_DllPokeList_00000264(0, 0, 0);
        place = 0;
    }
    u32 pokemon = self->m_order[place];
    if (pokemon >= 6) {
        f_DllPokeList_00000264(0, 0, 0);
        pokemon = 0;
    }
    return data_DllPokeList_00011348[pokemon][1];
}
extern "C" u32 f_DllPokeList_00007D48(Unk_ListState* self, u32 at) {
    u32 place = self->m_places[at];
    return Number(self, place);
}
