// file: src/main/unsorted/f_DllGts_0000B640__DllGts_0x0000B640.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllGts:0x0000B640 f_DllGts_0000B640
struct Unk_Child { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual ~Unk_Child(); u8 pad_4[0x94]; u32 m_state; };
struct Unk_Owner { u8 pad_0[0x18]; u32 m_result; u8 pad_18[8]; Unk_Child* m_child; u8 m_heap[0x34]; u32 m_step; };
extern "C" void f_DllGts_0000031C(void* heap);
static void SetChild(Unk_Owner* self, Unk_Child* child) {
    Unk_Owner* owner = self;
    owner->m_child = child;
}
static void DeleteChild(Unk_Owner* self) {
    if (self->m_child != 0) {
        delete self->m_child;
        SetChild(self, 0);
    }
}
static void SetStep(Unk_Owner* self, u32 step) {
    self->m_step = step;
}
extern "C" u32 f_DllGts_0000B640(Unk_Owner* self) {
    switch (self->m_step) {
    case 0:
        if (self->m_child->m_state == 0) {
            SetStep(self, 1);
        }
        break;
    case 1:
        SetStep(self, 2);
        break;
    case 2:
        DeleteChild(self);
        f_DllGts_0000031C(self->m_heap);
        self->m_step++;
    default:
        return self->m_result;
    }
    return 2;
}
