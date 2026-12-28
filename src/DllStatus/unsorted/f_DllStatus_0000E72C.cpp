// file: src/main/unsorted/f_DllStatus_0000E72C__DllStatus_0x0000E72C.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x0000E72C f_DllStatus_0000E72C
class Unk_TouchListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_TouchPart {
    void* unk_0;
    Unk_TouchListener* m_listener;
};
extern "C" bool f_DllStatus_0000E72C(Unk_TouchPart* me, u32 button) {
    if (me->m_listener != 0) {
        switch (button) {
        case 0:
            me->m_listener->vf0();
            return true;
        case 1:
            me->m_listener->vf1();
            return true;
        case 0xB:
            me->m_listener->vf2();
            return true;
        case 0xD:
            me->m_listener->vf3();
            return true;
        case 0x1F:
            me->m_listener->vf4();
            return true;
        }
    }
    return false;
}
