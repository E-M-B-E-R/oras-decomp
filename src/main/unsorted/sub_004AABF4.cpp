// file: src/main/unsorted/sub_004AABF4__0x004AABF4.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004AABF4 sub_004AABF4
struct Unk_Lazy { u32 unk_0; u32 m_value; u8 unk_8[0x5C]; u8 m_ready; };
extern "C" void sub_0017E7D8(Unk_Lazy* lazy, u8 ready);
extern "C" u32 sub_004AABF4(Unk_Lazy* lazy) {
    if (lazy->m_ready == 0) {
        sub_0017E7D8(lazy, lazy->m_ready);
    }
    return lazy->m_value;
}
