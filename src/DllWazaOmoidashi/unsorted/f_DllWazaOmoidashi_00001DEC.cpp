// file: src/main/unsorted/f_DllWazaOmoidashi_00001DEC__DllWazaOmoidashi_0x00001DEC.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllWazaOmoidashi:0x00001DEC f_DllWazaOmoidashi_00001DEC
class Unk_Target;
typedef void (Unk_Target::*Unk_Call)();
struct Unk_Table { u8 pad_0[0x78]; Unk_Call m_none; };
struct Unk_Caller { Unk_Call m_call; Unk_Target* m_target; };
extern "C" const Unk_Table data_DllWazaOmoidashi_00006000;
extern "C" void f_DllWazaOmoidashi_00001DEC(Unk_Caller* me) {
    me->m_call = data_DllWazaOmoidashi_00006000.m_none;
    me->m_target = 0;
}
