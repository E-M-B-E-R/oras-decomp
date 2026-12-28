// file: src/main/unsorted/sub_00354274__0x00354274.cpp
#include "types.h"
// All names are guesses.
//! 0x00354274 sub_00354274
class Unk_Bar { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void SetValue(f32 value); };
struct Unk_Triple { u32 a, b, c; };
struct Unk_Counter {
    u8 pad_0[0x8C]; s32 total; u8 pad_90[0x1C]; u8 fast; u8 pad_AD[3]; void* effect; Unk_Bar* bar; u8 pad_B8[4];
    Unk_Triple unk_BC; u8 pad_C8[6]; u16 frames;
};
struct Unk_PairTable { u8 pad_0[0x34]; u32 unk_34; u32 unk_38; };
extern "C" extern const Unk_PairTable data_0057B454;
extern "C" void sub_00352AC0(Unk_Counter* me, s32 value, u32 on);
extern "C" void sub_003471BC(void* effect, u32 on);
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
extern "C" void sub_00354274(Unk_Counter* me, u32, s32 value) {
    me->bar->SetValue(value);
    sub_00352AC0(me, value, 1);
    f32 amount = value;
    f32 rate = Rate(me);
    me->frames = (s32)(amount * rate);
    Fill(&me->unk_BC, data_0057B454.unk_34, data_0057B454.unk_38, 0);
    if (me->effect != 0) {
        sub_003471BC(me->effect, 0);
    }
}
