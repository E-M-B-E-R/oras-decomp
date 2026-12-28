// file: src/main/unsorted/sub_003152F8__0x003152F8.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x003152F8 sub_003152F8
struct Unk_Object { u32 m_type; f32 m_near, m_far; f32 m_aspect, m_height; f32 m_x, m_y; };
struct Unk_Node { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual Unk_Object* vf4(); };
struct Unk_Owner { u8 pad_0[0x260]; Unk_Node* m_node; };
static Unk_Object* Cast(Unk_Object* object) {
    if (object != 0 && !(object->m_type & 0x80000000)) {
        return 0;
    }
    return object;
}
static void SetCenter(Unk_Object* object, f32 x, f32 y) {
    object->m_x = x * 0.5f;
    object->m_y = y * 0.5f;
}
static void Set(Unk_Object* object, f32 left, f32 right, f32 bottom, f32 top, f32 nearZ, f32 farZ) {
    object->m_height = top - bottom;
    object->m_aspect = (right - left) / object->m_height;
    SetCenter(object, right + left, top + bottom);
    object->m_near = nearZ;
    object->m_far = farZ;
}
extern "C" void sub_003152F8(Unk_Owner* self, f32 left, f32 right, f32 bottom, f32 top, f32 nearZ, f32 farZ) {
    Set(Cast(self->m_node->vf4()), left, right, bottom, top, nearZ, farZ);
}
