// file: src/main/unsorted/sub_0011C758__0x0011C758.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x0011C758 sub_0011C758
class Unk_Child { public: virtual ~Unk_Child(); };
struct Unk_Owner { u8 pad_0[0x10]; Unk_Child* m_child; u8 m_busy; };
extern "C" bool sub_0013F8DC(Unk_Child* child);
extern "C" bool sub_0011C758(Unk_Owner* self) {
    if (self->m_child == 0) {
        return true;
    }
    if (sub_0013F8DC(self->m_child)) {
        return false;
    }
    delete self->m_child;
    self->m_child = 0;
    self->m_busy = 0;
    return true;
}
