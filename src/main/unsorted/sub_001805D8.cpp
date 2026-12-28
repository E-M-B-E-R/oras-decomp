// file: src/main/unsorted/sub_001805D8__0x001805D8.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001805D8 sub_001805D8
struct Unk_Pane { u8 unk_0[0x20]; u16 m_flags; u8 unk_22[0x16]; f32 m_value; };
extern "C" void sub_001805D8(Unk_Pane* pane, f32 value) {
    if (pane->m_value != value) {
        pane->m_value = value;
        pane->m_flags |= 0x10;
    }
}
