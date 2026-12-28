// file: src/main/unsorted/sub_004C799C__0x004C799C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004C799C sub_004C799C
struct Unk_Pair { u16 first; u16 second; };
struct Unk_Sources {
    const Unk_Pair* GetSource() const {
        if (!m_1C) {
            return m_34;
        }
        if (!m_1D) {
            return m_44;
        }
        return m_30;
    }
    u8 pad_0[0x1C];
    bool m_1C;
    bool m_1D;
    u8 pad_1E[0x12];
    const Unk_Pair* m_30;
    const Unk_Pair* m_34;
    u8 pad_38[0xC];
    const Unk_Pair* m_44;
};
extern "C" void sub_004C799C(const Unk_Sources* object, u16* first, u16* second) {
    *first = object->GetSource()->first;
    *second = object->GetSource()->second;
}
