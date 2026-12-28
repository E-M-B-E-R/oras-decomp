// file: src/main/unsorted/sub_003701BC__0x003701BC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x003701BC sub_003701BC set=fpreg
struct Unk_Device { virtual void Vf0(); virtual ~Unk_Device(); };
struct t_00202A18 { ~t_00202A18(); u32 unk_0; };
struct Unk_DeviceManager {
    u8 pad_0[8];
    u8 m_count;
    u8 pad_9[0x2B];
    Unk_Device* m_devices[27];
    t_00202A18* m_A0;
    u8* m_A4;
};
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void sub_003701BC(Unk_DeviceManager* me, u32 index) {
    if (me->m_devices[index] != 0) {
        delete me->m_devices[index];
        me->m_devices[index] = 0;
        me->m_count--;
    }
    if (me->m_count == 0) {
        Drop(me->m_A0);
        if (me->m_A4 != 0) {
            delete me->m_A4;
            me->m_A4 = 0;
        }
    }
}
