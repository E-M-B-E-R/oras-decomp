// file: src/main/unsorted/sub_0032B72C__0x0032B72C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! 0x0032B72C sub_0032B72C
struct Unk_Order { u8 pad_0[4]; u8 kind; u8 pad_5[7]; u32 unk_C; void* owner; };
struct Unk_Queue { u8 pad_0[0x184]; u32 unk_184; };
struct Unk_QueueOwner { u8 pad_0[0x218]; u32 unk_218; u32 unk_21C; };
extern "C" Unk_Queue* sub_001366E8(Unk_QueueOwner* owner);
extern "C" Unk_Order* sub_00136570(Unk_Queue* queue, u32 kind);
extern "C" void sub_0013679C(Unk_Queue* queue, Unk_Order* order);
extern "C" u32 sub_00128200(Unk_Queue* queue, u32 a);
extern "C" void sub_00128318(Unk_Queue* queue, u32 a);
static void Fill(Unk_Order* order, u8 kind, Unk_QueueOwner* me) {
    order->kind = kind;
    order->owner = me;
}
static Unk_Order* NewOrder(Unk_Queue* queue, Unk_QueueOwner* me) {
    Unk_Order* order = sub_00136570(queue, 5);
    order->unk_C = queue->unk_184;
    Fill(order, 0x30, me);
    return order;
}
extern "C" void sub_0032B72C(Unk_QueueOwner* me) {
    Unk_Queue* queue = sub_001366E8(me);
    sub_0013679C(queue, NewOrder(queue, me));
    sub_00128318(queue, sub_00128200(queue, 1));
    me->unk_21C = 0;
    me->unk_218 = 0;
}
