// file: src/main/unsorted/sub_003934DC__0x003934DC.cpp
// The same shape as 0x00387230 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003934DC sub_003934DC
struct Unk_Place { u32 x, y, z; };
struct Unk_Node { u8 pad_0[0x58]; u32 m_x; u8 pad_5C[0xC]; u32 m_y; u8 pad_6C[0xC]; u32 m_z; u8 pad_7C[0xC]; u32 m_flags; };
struct Unk_Model {
    virtual void more0();
    virtual void more1();
    virtual void more2();
    virtual void more3();
    virtual void more4();
    virtual void more5();
    virtual void more6();
    virtual void more7();
    virtual void more8();
    virtual void more9();
    virtual void more10();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual Unk_Node* GetNode();
};
static inline void Put(Unk_Node* node, Unk_Place place) {
    node->m_x = place.x;
    node->m_y = place.y;
    node->m_z = place.z;
}
extern "C" void sub_003934DC(Unk_Model* self, const Unk_Place* place) {
    Unk_Node* node = self->GetNode();
    Put(node, *place);
    node->m_flags |= 0x800;
}
