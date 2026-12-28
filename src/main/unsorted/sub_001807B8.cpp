// file: src/main/unsorted/sub_001807B8__0x001807B8.cpp
// The same shape as 0x001805D8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001807B8 sub_001807B8
struct Unk_Pane { u8 unk_0[0x20]; u16 m_flags; u8 unk_22[0x6]; f32 m_value; };
extern "C" void sub_001807B8(Unk_Pane* pane, f32 value) {
    if (pane->m_value != value) {
        pane->m_value = value;
        pane->m_flags |= 0x4;
    }
}
