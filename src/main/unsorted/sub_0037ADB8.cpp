// file: src/main/unsorted/sub_0037ADB8__0x0037ADB8.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x0037ADB8 sub_0037ADB8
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
    u8 pad_0[0x1D];
    u8 unk_1D;
    u8 unk_1E;
    u32 unk_20;
    u32 unk_24;
    void* m_memory;
    Unk_AnimObject* m_object;
    void* m_attached;
};
static inline void DestroyObject(Unk_AnimObject* object) {
    object->Destroy();
    object->m_allocator->Free(object);
}
extern "C" void sub_0037ADB8(Unk_Slot* slot) {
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
}
