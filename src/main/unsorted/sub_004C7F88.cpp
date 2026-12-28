// file: src/main/unsorted/sub_004C7F88__0x004C7F88.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x004C7F88 sub_004C7F88
struct Unk_Numbers {
    u32 first;
    u32 second;
};
struct Unk_Sources {
    const Unk_Numbers* GetSource() const {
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
    const Unk_Numbers* m_30;
    const Unk_Numbers* m_34;
    u8 pad_38[0xC];
    const Unk_Numbers* m_44;
};
extern "C" void sub_004C7F88(const Unk_Sources* object, Unk_Numbers* numbers) {
    numbers->first = object->GetSource()->first;
    numbers->second = object->GetSource()->second;
}
