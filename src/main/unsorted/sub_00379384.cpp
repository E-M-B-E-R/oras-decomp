// file: src/main/unsorted/_ZN3gfl3grp3g3d13AnimationSlotD0Ev__0x00379384.cpp
#include "types.h"
// Class names are the game's; every other name is a guess.
//! 0x00379384 _ZN3gfl3grp3g3d13AnimationSlotD0Ev set=fpreg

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
static inline void DestroyObject(Unk_AnimObject* object) {
    object->Destroy();
    object->m_allocator->Free(object);
}
namespace gfl { namespace grp { namespace g3d {
class AnimationSlot {
public:
    virtual ~AnimationSlot();
    void operator delete(void* memory) { sub_002FFAAC(memory); }
    u16 unk_4;
    u16 unk_6;
    u8 unk_8;
    u8 pad_9[7];
    u32 unk_10;
    u32 unk_14;
    void* m_memory;
    Unk_AnimObject* m_object;
    void* m_attached;
    void Release() {
        if (m_object != 0) {
            if (m_attached != 0) {
                m_object->Detach();
                m_attached = 0;
            }
            if (m_object != 0) {
                DestroyObject(m_object);
                m_object = 0;
            }
        }
        if (m_memory != 0) {
            sub_002FFAAC(m_memory);
            m_memory = 0;
        }
        unk_6 = 0;
        unk_8 = 0;
        unk_10 = 0;
        unk_14 = 0;
    }
};
AnimationSlot::~AnimationSlot() {
    Release();
}
} } }
