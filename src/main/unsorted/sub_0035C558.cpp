// file: src/main/unsorted/sub_0035C558__0x0035C558.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x0035C558 sub_0035C558
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Parts {
    u8 pad_0[0x50];
    void* m_50;
    u8 pad_54[0x24];
    Unk_Owned* m_78;
    void* m_7C;
    Unk_Owned* m_80;
    u8 pad_84[0x4C];
    void* m_D0;
};
extern "C" void sub_003471BC(void* screen, u32 value);
extern "C" void sub_002FF2F8(void* memory);
static void Show(Unk_Parts* me, u16 value) {
    if (me->m_50 != 0) {
        sub_003471BC(me->m_50, value);
    }
}
extern "C" Unk_Parts* sub_0035C558(Unk_Parts* me) {
    u16 off = 0;
    Show(me, off);
    if (me->m_80 != 0) {
        delete me->m_80;
        me->m_80 = 0;
    }
    sub_002FF2F8(me->m_7C);
    delete me->m_78;
    sub_002FF2F8(me->m_D0);
    return me;
}
