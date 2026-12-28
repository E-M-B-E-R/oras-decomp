// file: src/main/unsorted/f_DllWazaOmoidashi_00002A70.cpp
#include "types.h"

// Answers a list callback: for a real item, looks up the entry and hands it on
// to the next function. Names and types are guesses; only offsets come from the game.
struct Unk_WazaLowerView {
    u8 pad_0[0x88];
    u32 m_list;  // +0x88
};

// import veneer to code.bin 0x004EC68C
u32 f_DllWazaOmoidashi_00000358(u32 list, u32 index);
// the function right after this one; the linker dropped the tail branch to it
void f_DllWazaOmoidashi_00002A9C(Unk_WazaLowerView* self, u32 entry);

//! DllWazaOmoidashi:0x00002A70 f_DllWazaOmoidashi_00002A70
void f_DllWazaOmoidashi_00002A70(Unk_WazaLowerView* self, u32 a1, u32 a2, s32 pos, u32 index) {
    if (pos == -1) {
        return;
    }
    f_DllWazaOmoidashi_00002A9C(self, f_DllWazaOmoidashi_00000358(self->m_list, index));
}
