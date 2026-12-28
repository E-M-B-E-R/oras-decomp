// file: src/main/unsorted/f_DllGts_00012E7C__DllGts_0x00012E7C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllGts:0x00012E7C f_DllGts_00012E7C set=fpreg
struct Unk_View { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); };
struct Unk_State { u32 unk_0; u8* m_result; s32 m_step; };
struct Unk_MainSystem {
    u32 unk_0; u8 m_report; u8 pad_5[7];
    Unk_State m_state;
    u8 pad_14[0xC];
    Unk_View* m_view;
};
typedef s32 (Unk_MainSystem::*Unk_Step)();
extern "C" const Unk_Step data_DllGts_0001E0B8[];
static inline bool Advance(Unk_MainSystem* me) {
    Unk_State* state = &me->m_state;
    state->m_step = (me->*data_DllGts_0001E0B8[state->m_step])();
    s32 next = state->m_step;
    if (next == 29) {
        if (me->m_report != 0) {
            *me->m_state.m_result = 0xA;
        }
        return false;
    }
    if (me->m_view != 0) {
        me->m_view->Vf8();
    }
    return true;
}
extern "C" bool f_DllGts_00012E7C(Unk_MainSystem* me) {
    return Advance(me);
}
