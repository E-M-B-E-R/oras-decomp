// file: src/main/unsorted/_ZThn4296_N10Unk_Sorter3vf1EPv__0x004F0DD0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004F0DD0 _ZThn4296_N10Unk_Sorter3vf1EPv
class Unk_Work { public: virtual void vw0(); u8 unk_4[0x10C4]; };
class Unk_Compare { public: virtual void vf0(); virtual u8 vf1(void* item); };
class Unk_Sorter : public Unk_Work, public Unk_Compare {
public:
    virtual u8 vf1(void* item);
    u8 unk_10CC[0x18];
    u32 (Unk_Sorter::*m_key)(void* item);
};
extern "C" u32 sub_0016B6D4(u32 key, u32 kind);
u8 Unk_Sorter::vf1(void* item) {
    return sub_0016B6D4((this->*m_key)(item), 6);
}
