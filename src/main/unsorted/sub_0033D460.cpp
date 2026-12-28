// file: src/main/unsorted/sub_0033D460__0x0033D460.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0033D460 sub_0033D460
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Panel { u8 pad_0[0x5C]; Unk_Owned* m_system; u8 pad_60[5]; bool m_65, m_66, m_67; u8 pad_68[0x14]; void* m_memory; };
extern "C" void sub_00139DA4(void*);
extern "C" void sub_00361E68(void*);
extern "C" void sub_003627CC(void*);
extern "C" void sub_0036251C(void*);
extern "C" void sub_003622A0(void*);
extern "C" void sub_00361E20(void*);
extern "C" void sub_003625E0(void*);
extern "C" void sub_0033D460(Unk_Panel* me) {
    if (me->m_memory != 0) { sub_00139DA4(me->m_memory); me->m_memory = 0; }
    if (me->m_system != 0) {
        sub_00361E68(me->m_system);
        sub_003627CC(me->m_system);
        if (me->m_67) { sub_0036251C(me->m_system); me->m_67 = false; }
        if (me->m_66) { sub_003622A0(me->m_system); sub_00361E20(me->m_system); me->m_66 = false; }
        if (me->m_65) { sub_003625E0(me->m_system); me->m_65 = false; }
        if (me->m_system != 0) { delete me->m_system; me->m_system = 0; }
    }
}
