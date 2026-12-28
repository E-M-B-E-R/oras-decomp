// file: src/main/unsorted/sub_004B9A48__0x004B9A48.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004B9A48 sub_004B9A48
struct Unk_Object { u32 m_type; u8 unk_4[0x10]; f32 m_value; };
struct Unk_Node { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual Unk_Object* vf5(); };
struct Unk_Owner { u8 pad_0[0x258]; Unk_Node* m_node; };
static Unk_Object* Cast(Unk_Object* object) {
    if (object != 0 && !(object->m_type & 0x80000000)) {
        return 0;
    }
    return object;
}
extern "C" f32 sub_004B9A48(Unk_Owner* self) {
    return Cast(self->m_node->vf5())->m_value;
}
