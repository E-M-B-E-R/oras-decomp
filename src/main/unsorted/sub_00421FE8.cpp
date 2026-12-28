// file: src/main/unsorted/sub_00421FE8__0x00421FE8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00421FE8 sub_00421FE8
extern "C" void* sub_0018490C(u32 size);
class t_002A0BA0 {
public:
    t_002A0BA0();
    virtual ~t_002A0BA0();
    virtual void vf2();
    virtual void vf3();
    virtual u32 Start();
    void* operator new(unsigned int size) { return sub_0018490C(size); }
    u32 unk_4[23];
};
struct Unk_Owner { u8 unk_0[0x130]; t_002A0BA0* m_child; };
extern "C" bool sub_00421FE8(Unk_Owner* self) {
    self->m_child = new t_002A0BA0;
    if (self->m_child->Start() != 0) {
        return true;
    }
    if (self->m_child != 0) {
        delete self->m_child;
        self->m_child = 0;
    }
    return false;
}
