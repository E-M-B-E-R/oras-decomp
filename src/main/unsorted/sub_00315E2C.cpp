// file: src/main/unsorted/sub_00315E2C__0x00315E2C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x00315E2C sub_00315E2C
struct Unk_Words { u32 a, b, c; };
struct Unk_Object { u32 m_type; u8 pad_4[0x10]; Unk_Words m_place; };
struct Unk_Node { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual Unk_Object* vf4(); };
struct Unk_Owner { u8 pad_0[0x258]; Unk_Node* m_node; };
static Unk_Object* Cast(Unk_Object* object) {
    if (object != 0 && !(object->m_type & 0x40000000)) {
        return 0;
    }
    return object;
}
extern "C" void sub_00315E2C(Unk_Owner* self, const Unk_Words* place) {
    Cast(self->m_node->vf4())->m_place = *place;
}
