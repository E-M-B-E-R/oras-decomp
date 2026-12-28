// file: src/main/unsorted/sub_003153BC__0x003153BC.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x003153BC sub_003153BC
struct Unk_Words { u32 a, b, c; };
struct Unk_Object { u32 m_type; u32 unk_4; Unk_Words m_place; };
struct Unk_Node { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual Unk_Object* vf4(); };
struct Unk_Owner { u8 pad_0[0x258]; Unk_Node* m_node; };
static Unk_Object* Cast(Unk_Object* object) {
    if (object != 0 && !(object->m_type & 0x20000000)) {
        return 0;
    }
    return object;
}
extern "C" void sub_003153BC(Unk_Owner* self, const Unk_Words* place) {
    Cast(self->m_node->vf4())->m_place = *place;
}
