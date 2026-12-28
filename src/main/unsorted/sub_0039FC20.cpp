// file: src/main/unsorted/sub_0039FC20__0x0039FC20.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0039FC20 sub_0039FC20 set=fpreg
extern "C" void sub_002FFAAC(void* memory);
struct Unk_Allocator { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void Free(void* memory); };
struct Unk_AnimObject {
    virtual void Destroy(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void Detach();
    Unk_Allocator* m_allocator;
};
struct Unk_Animation {
    u8 pad_0[8];
    s32 m_group;
    s32 m_index;
    u8 pad_10[0xD];
    u8 unk_1D;
    u8 unk_1E;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    void* m_memory;
    Unk_AnimObject* m_object;
    void* m_attached;
};
static inline void DestroyObject(Unk_AnimObject* object) {
    object->Destroy();
    object->m_allocator->Free(object);
}
extern "C" void sub_0039FC20(Unk_Animation* slot) {
    slot->m_group = -1;
    slot->m_index = -1;
    if (slot->m_object != 0) {
        if (slot->m_attached != 0) {
            slot->m_object->Detach();
            slot->m_attached = 0;
        }
        if (slot->m_object != 0) {
            DestroyObject(slot->m_object);
            slot->m_object = 0;
        }
    }
    if (slot->m_memory != 0) {
        sub_002FFAAC(slot->m_memory);
        slot->m_memory = 0;
    }
    slot->unk_1D = 0;
    slot->unk_1E = 0;
    slot->unk_20 = 0;
    slot->unk_24 = 0;
    slot->unk_28 = 0;
}
