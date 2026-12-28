// file: src/main/unsorted/sub_003FDD14__0x003FDD14.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x003FDD14 sub_003FDD14
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Owner { u32 unk_0[3]; Unk_Owned* m_owned; };
extern "C" Unk_Owner* sub_003FDD14(Unk_Owner* owner) {
    if (owner->m_owned != 0) {
        delete owner->m_owned;
        owner->m_owned = 0;
    }
    return owner;
}
