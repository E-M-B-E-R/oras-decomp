// file: src/main/unsorted/sub_004B972C__0x004B972C.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004B972C sub_004B972C
struct Unk_Object { u32 m_type; u32 unk_4; u32 m_place; };
struct Unk_Node { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual Unk_Object* vf5(); };
struct Unk_Owner { u8 pad_0[0x258]; Unk_Node* m_node; };
static Unk_Object* Cast(Unk_Object* object) {
    if (object != 0 && !(object->m_type & 0x20000000)) {
        return 0;
    }
    return object;
}
extern "C" u32* sub_004B972C(Unk_Owner* self) {
    return &Cast(self->m_node->vf5())->m_place;
}
