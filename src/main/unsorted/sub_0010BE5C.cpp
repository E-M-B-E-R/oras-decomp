// file: src/main/unsorted/sub_0010BE5C__0x0010BE5C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0010BE5C sub_0010BE5C
struct Unk_Owner { u8 unk_0[0xC]; void* m_child; };
extern "C" void sub_001170A4(void* child);
extern "C" void sub_00117048(void* child);
extern "C" void sub_0010BE5C(Unk_Owner* owner) {
    if (owner->m_child != 0) {
        sub_001170A4(owner->m_child);
        sub_00117048(owner->m_child);
    }
}
