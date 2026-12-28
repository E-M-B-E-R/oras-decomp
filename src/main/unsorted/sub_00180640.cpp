// file: src/main/unsorted/sub_00180640__0x00180640.cpp
// The same shape as 0x001805D8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00180640 sub_00180640
struct Unk_Pane { u8 unk_0[0x20]; u16 m_flags; u8 unk_22[0x12]; f32 m_value; };
extern "C" void sub_00180640(Unk_Pane* pane, f32 value) {
    if (pane->m_value != value) {
        pane->m_value = value;
        pane->m_flags |= 0x8;
    }
}
