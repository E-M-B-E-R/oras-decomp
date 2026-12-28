// file: src/main/unsorted/f_DllPorocCase_0000A9F8__DllPorocCase_0x0000A9F8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! DllPorocCase:0x0000A9F8 f_DllPorocCase_0000A9F8
class Unk_Bar { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void SetValue(f32 value); };
struct Unk_Triple { u32 a, b, c; };
struct Unk_Counter {
    u8 pad_0[0x98]; s32 total; u8 pad_9C[0x1C]; u8 fast; u8 pad_B9[3]; void* effect; Unk_Bar* bar; u8 pad_C4[0xC];
    Unk_Triple unk_D0; u8 pad_DC[6]; u16 frames;
};
struct Unk_PairTable { u8 pad_0[0x24]; u32 unk_24; u32 unk_28; };
extern "C" extern const Unk_PairTable data_DllPorocCase_0000F000;
extern "C" void f_DllPorocCase_000081FC(Unk_Counter* me, s32 value, u32 on);
extern "C" void f_DllPorocCase_00009208(void* effect, u32 on);
static f32 Rate(const Unk_Counter* me) {
    f32 rate = 1.0f;
    if (!me->fast) {
        rate = 2.0f;
    }
    if (me->total >= 10) {
        if (me->total < 50) {
            rate *= 1.5f;
        } else if (me->total < 100) {
            rate *= 2.0f;
        } else {
            rate *= 3.0f;
        }
    }
    return rate;
}
static void Fill(Unk_Triple* to, u32 a, u32 b, u32 c) {
    to->a = a;
    to->b = b;
    to->c = c;
}
extern "C" void f_DllPorocCase_0000A9F8(Unk_Counter* me, u32, s32 value) {
    me->bar->SetValue(value);
    f_DllPorocCase_000081FC(me, value, 1);
    f32 amount = value;
    f32 rate = Rate(me);
    me->frames = (s32)(amount * rate);
    Fill(&me->unk_D0, data_DllPorocCase_0000F000.unk_24, data_DllPorocCase_0000F000.unk_28, 0);
    if (me->effect != 0) {
        f_DllPorocCase_00009208(me->effect, 0);
    }
}
