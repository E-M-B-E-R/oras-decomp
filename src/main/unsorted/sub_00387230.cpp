// file: src/main/unsorted/sub_00387230__0x00387230.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00387230 sub_00387230
struct Unk_Place { u32 x, y, z; };
struct Unk_Node { u8 pad_0[0x58]; u32 m_x; u8 pad_5C[0xC]; u32 m_y; u8 pad_6C[0xC]; u32 m_z; u8 pad_7C[0xC]; u32 m_flags; };
struct Unk_Model {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual Unk_Node* GetNode();
};
static inline void Put(Unk_Node* node, Unk_Place place) {
    node->m_x = place.x;
    node->m_y = place.y;
    node->m_z = place.z;
}
extern "C" void sub_00387230(Unk_Model* self, const Unk_Place* place) {
    Unk_Node* node = self->GetNode();
    Put(node, *place);
    node->m_flags |= 0x800;
}
