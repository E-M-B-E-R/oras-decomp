// file: src/main/unsorted/sub_00364AFC__0x00364AFC.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00364AFC sub_00364AFC
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_00395FB8 { public: ~t_00395FB8(); u32 unk_0; };
class t_0039E1B8 { public: ~t_0039E1B8(); u32 unk_0; };
struct Unk_Set { u8 pad_0[8]; Unk_Owned* m_8; Unk_Owned* m_C; void* m_10; void* m_14; void* m_18; bool m_own; u8 pad_1D[0x1B]; void* m_system; };
extern "C" void sub_002FF2F8(void*);
extern "C" void sub_00391EB0(void*, void*);
extern "C" void sub_00300BDC(void* array, void (*destructor)());
extern "C" void sub_00395FB8();
extern "C" void sub_0039E1B8();
extern "C" void sub_00364AFC(Unk_Set* me) {
    if (me->m_own == 1) {
        sub_002FF2F8(me->m_18);
        sub_00300BDC(me->m_14, sub_00395FB8);
        sub_00300BDC(me->m_10, sub_0039E1B8);
    }
    if (me->m_C != 0) {
        sub_00391EB0(me->m_system, me->m_C);
        delete me->m_C;
        me->m_C = 0;
    }
    if (me->m_8 != 0) {
        sub_00391EB0(me->m_system, me->m_8);
        delete me->m_8;
        me->m_8 = 0;
    }
}
