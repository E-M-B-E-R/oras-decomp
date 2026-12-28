// file: src/main/unsorted/sub_003791F0__0x003791F0.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x003791F0 sub_003791F0
extern "C" void sub_002FFAAC(void* memory);
struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Free(void* memory);
};
struct Unk_AnimObject {
    virtual void Destroy();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Detach();
    Unk_Allocator* m_allocator;
};
struct Unk_Slot {
    u8 pad_0[6];
    u16 unk_6;
    u8 unk_8;
    u8 pad_9[7];
    u32 unk_10;
    u32 unk_14;
    void* m_memory;
    Unk_AnimObject* m_object;
    void* m_attached;
};
static inline void DestroyObject(Unk_AnimObject* object) {
    object->Destroy();
    object->m_allocator->Free(object);
}
extern "C" void sub_003791F0(Unk_Slot* slot) {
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
    slot->unk_6 = 0;
    slot->unk_8 = 0;
    slot->unk_10 = 0;
    slot->unk_14 = 0;
}
