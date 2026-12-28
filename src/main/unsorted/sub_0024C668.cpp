// file: src/main/unsorted/sub_0024C668__0x0024C668.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! 0x0024C668 sub_0024C668
class Unk_Owned { public: virtual ~Unk_Owned(); };
struct Unk_Holder { u8 pad_0[0x90]; Unk_Owned* m_90; u8 pad_94[4]; Unk_Owned* m_98; u8 pad_9C[0x34]; u32 m_D0[0x36]; Unk_Owned* m_1A8; };
extern "C" void sub_00160B24(void* call, u32 kind);
extern "C" void sub_0029F5F8(Unk_Holder* me);
static inline void Drop(Unk_Owned*& p) {
    Unk_Owned* old = p;
    if (old != 0) {
        p = 0;
        delete old;
    }
}
extern "C" void sub_0024C668(Unk_Holder* me) {
    Drop(me->m_90);
    Drop(me->m_98);
    sub_00160B24(me->m_D0, 4);
    if (me->m_1A8 != 0) {
        delete me->m_1A8;
        me->m_1A8 = 0;
    }
    sub_0029F5F8(me);
}
