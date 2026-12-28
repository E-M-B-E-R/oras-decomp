// file: src/main/unsorted/f_DllWazaOmoidashi_000029F8__DllWazaOmoidashi_0x000029F8.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllWazaOmoidashi:0x000029F8 f_DllWazaOmoidashi_000029F8 set=fpreg
struct Unk_View { u8 pad_0[0x90]; void* m_list; void* m_button; u8 pad_98[0x1C]; u8 m_locked; };
extern "C" u32 f_DllWazaOmoidashi_000003E0(void*);
extern "C" void* f_DllWazaOmoidashi_000004F0(void*);
extern "C" u32 f_DllWazaOmoidashi_000004F8(void*);
extern "C" void f_DllWazaOmoidashi_00000500(void*, u8);
extern "C" void f_DllWazaOmoidashi_00000260(void*, u8);
static bool Free(bool busy, bool own) {
    if (!busy || own) {
        return true;
    }
    return false;
}
extern "C" bool f_DllWazaOmoidashi_000029F8(Unk_View* me) {
    bool button = f_DllWazaOmoidashi_000003E0(me->m_button) != 0;
    bool list = f_DllWazaOmoidashi_000004F8(f_DllWazaOmoidashi_000004F0(me->m_list)) != 0;
    bool busy = button || list || me->m_locked;
    f_DllWazaOmoidashi_00000500(me->m_button, Free(busy, button));
    f_DllWazaOmoidashi_00000260(me->m_list, Free(busy, list));
    return busy;
}
