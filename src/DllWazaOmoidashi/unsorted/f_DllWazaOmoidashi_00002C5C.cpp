// file: src/main/unsorted/f_DllWazaOmoidashi_00002C5C__DllWazaOmoidashi_0x00002C5C.cpp
// The same shape as DllWazaOmoidashi:0x000029F8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllWazaOmoidashi:0x00002C5C f_DllWazaOmoidashi_00002C5C set=fpreg
struct Unk_View { u8 pad_0[0x94]; void* m_list; void* m_button; u8 pad_98[0x1C]; u8 m_locked; };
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
extern "C" bool f_DllWazaOmoidashi_00002C5C(Unk_View* me) {
    bool button = f_DllWazaOmoidashi_000003E0(me->m_button) != 0;
    bool list = f_DllWazaOmoidashi_000004F8(f_DllWazaOmoidashi_000004F0(me->m_list)) != 0;
    bool busy = button || list || me->m_locked;
    f_DllWazaOmoidashi_00000500(me->m_button, Free(busy, button));
    f_DllWazaOmoidashi_00000260(me->m_list, Free(busy, list));
    return busy;
}
