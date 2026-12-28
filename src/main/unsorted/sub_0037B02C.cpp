// file: src/main/unsorted/_ZN3gfl3grp3g3d13UnitAnimationD0Ev__0x0037B02C.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x0037B02C _ZN3gfl3grp3g3d13UnitAnimationD0Ev set=fpreg

extern "C" void sub_002FFAAC(void* memory);
struct Unk_System { u8 pad_0[0x2C]; void* m_units; };
extern "C" Unk_System* data_0062F82C;
extern "C" void sub_0037A420(void* units, void* unit);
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
class UnitAnimation {
public:
    virtual ~UnitAnimation();
    void operator delete(void* memory) { sub_002FFAAC(memory); }
    u8 pad_4[0x19];
    u8 unk_1D;
    u8 unk_1E;
    u32 unk_20;
    u32 unk_24;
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
        unk_1D = 0;
        unk_1E = 0;
        unk_20 = 0;
        unk_24 = 0;
    }
};
UnitAnimation::~UnitAnimation() {
    Release();
    sub_0037A420(data_0062F82C->m_units, this);
}
} } }
