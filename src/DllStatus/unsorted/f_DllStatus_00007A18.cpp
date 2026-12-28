// file: src/main/unsorted/f_DllStatus_00007A18__DllStatus_0x00007A18.cpp
#include "types.h"

// The status screens: the steps of a page. Names are guesses.

//! DllStatus:0x00007A18 f_DllStatus_00007A18
class Unk_Page;
typedef void (Unk_Page::*Unk_Step)();
struct Unk_StepTable {
    u8 pad_0[0x38];
    Unk_Step none;
};
extern "C" const Unk_StepTable data_DllStatus_00010000;
class Unk_Page {
public:
    u8 pad_0[0x88];
    Unk_Step m_step;
};
extern "C" Unk_Step f_DllStatus_00007A18(Unk_Page* me, Unk_Step next, bool keep, bool clear) {
    if (clear) {
        next = data_DllStatus_00010000.none;
    } else if (keep && me->m_step != 0) {
        next = me->m_step;
    } else {
        me->m_step = next;
    }
    return next;
}
