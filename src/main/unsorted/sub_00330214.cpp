// file: src/main/unsorted/sub_00330214__0x00330214.cpp
// The same shape as 0x003301BC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00330214 sub_00330214 set=fpreg
struct Unk_Queue { u8 pad_0[0x184]; u32 frame; };
struct Unk_Aim { void* target; u32 value; };
struct Unk_Order { u32 unk_0; u8 kind; u8 pad_5[7]; u32 frame; Unk_Aim aim; f32 rate; };
struct Unk_Sender { u8 pad_0[0x124]; u32 target; };
extern "C" Unk_Queue* sub_001366E8(Unk_Sender* me);
extern "C" Unk_Order* sub_00136570(Unk_Queue* queue, u32 words);
extern "C" void sub_0013679C(Unk_Queue* queue, Unk_Order* order);
static Unk_Order* New(Unk_Queue* queue, u32 words) {
    Unk_Order* order = sub_00136570(queue, words);
    order->frame = queue->frame;
    return order;
}
extern "C" void sub_00330214(Unk_Sender* me, u32 value, f32 rate) {
    Unk_Queue* queue = sub_001366E8(me);
    Unk_Order* order = New(queue, 7);
    order->kind = 0x18;
    order->aim.target = &me->target;
    order->aim.value = value;
    order->rate = rate;
    sub_0013679C(queue, order);
}
