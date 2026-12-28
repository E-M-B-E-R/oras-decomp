// file: src/main/unsorted/sub_00341D04__0x00341D04.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x00341D04 sub_00341D04
class Unk_Child { public: virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(u32 value); };
struct Unk_Owner { u8 pad_0[0x109C]; Unk_Child* m_child; };
extern "C" void sub_00341D04(Unk_Owner* self, u32 value) {
    if (self->m_child != 0) {
        self->m_child->Vf3(value);
    }
}
