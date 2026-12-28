// file: src/main/unsorted/f_DllWazaOmoidashi_000053B8__DllWazaOmoidashi_0x000053B8.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllWazaOmoidashi:0x000053B8 f_DllWazaOmoidashi_000053B8 set=fpreg
struct Unk_View { u8 pad_0[0x98]; void* m_button; };
extern "C" bool f_DllWazaOmoidashi_00000700(Unk_View*);
extern "C" u32 f_DllWazaOmoidashi_000003E0(void*);
extern "C" u32 f_DllWazaOmoidashi_00000338(void*);
extern "C" bool f_DllWazaOmoidashi_000053B8(Unk_View* me) {
    bool parent = f_DllWazaOmoidashi_00000700(me);
    bool button = f_DllWazaOmoidashi_000003E0(me->m_button) != 0;
    bool held = f_DllWazaOmoidashi_00000338(me->m_button) != 0;
    return held | (parent | button);
}
