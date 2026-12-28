// file: src/main/unsorted/f_DllWazaOmoidashi_000043A4__DllWazaOmoidashi_0x000043A4.cpp
// The same shape as DllWazaOmoidashi:0x0000212C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllWazaOmoidashi:0x000043A4 f_DllWazaOmoidashi_000043A4
class Unk_Target { public: virtual void v0(); virtual void Set(u32 value); };
struct Unk_MoveView { u8 pad_0[0x88]; void* source; Unk_Target* target; u8 pad_90[0]; void* buttons; void* list; void* scroll; u8 pad_A0[0x11]; u8 moved; };
extern "C" s8 f_DllWazaOmoidashi_00000180(Unk_MoveView*);
extern "C" u32 f_DllWazaOmoidashi_00000328(void*);
extern "C" void f_DllWazaOmoidashi_00000330(void*, void*);
extern "C" u32 f_DllWazaOmoidashi_00000338(void*);
extern "C" void f_DllWazaOmoidashi_00000340(void*, u32, u32);
extern "C" void f_DllWazaOmoidashi_00000348(void*, u32, u32);
extern "C" u32 f_DllWazaOmoidashi_00000350(void*);
extern "C" u32 f_DllWazaOmoidashi_00000358(void*, u32);
extern "C" void f_DllWazaOmoidashi_00002A9C(Unk_MoveView*, u32);
extern "C" void f_DllWazaOmoidashi_000043A4(Unk_MoveView* me) {
    if (f_DllWazaOmoidashi_00000180(me)) {
        u32 state = f_DllWazaOmoidashi_00000328(me->list);
        f_DllWazaOmoidashi_00000330(me->scroll, me->list);
        if (f_DllWazaOmoidashi_00000338(me->list) == 2) {
            me->moved = 1;
        }
        switch (state) {
            case 0:
            f_DllWazaOmoidashi_00000340(me->buttons, 1, 1);
            f_DllWazaOmoidashi_00000348(me->buttons, 0x21, 1);
            f_DllWazaOmoidashi_00000348(me->buttons, 0x23, 1);
                break;
            case 5:
            case 6:
            f_DllWazaOmoidashi_00000340(me->buttons, 1, 0);
            f_DllWazaOmoidashi_00000348(me->buttons, 0x21, 0);
            f_DllWazaOmoidashi_00000348(me->buttons, 0x23, 0);
                break;
        }
        if (state == 7 && me->target != 0) {
            f_DllWazaOmoidashi_00002A9C(me, f_DllWazaOmoidashi_00000358(me->source, f_DllWazaOmoidashi_00000350(me->list)));
            me->target->Set(f_DllWazaOmoidashi_00000358(me->source, f_DllWazaOmoidashi_00000350(me->list)));
        }
    }
}
