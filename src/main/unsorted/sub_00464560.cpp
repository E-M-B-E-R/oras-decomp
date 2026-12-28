// file: src/main/unsorted/sub_00464560__0x00464560.cpp
// The same shape as DllField:0x000871F4 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_00464560 {
    u8 unk_0[0x1A8];
    u16 m_flags;
    void sub_00464560(bool on);
};
//! 0x00464560 sub_00464560
void Unk_00464560::sub_00464560(bool on) {
    if (on) m_flags |= 2;
    else m_flags &= ~2;
}
