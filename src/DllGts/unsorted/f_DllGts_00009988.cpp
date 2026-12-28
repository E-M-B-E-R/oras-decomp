// file: src/main/unsorted/f_DllGts_00009988__DllGts_0x00009988.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! DllGts:0x00009988 f_DllGts_00009988
struct Unk_Child { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual ~Unk_Child(); };
struct Unk_Owner { u8 pad_0[0x14]; u32 m_result; u8 pad_18[8]; Unk_Child* m_child; u8 m_heap[0x28]; u32 m_step; };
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
extern "C" u32 f_DllGts_00009988(Unk_Owner* self) {
    u32 step = self->m_step;
    if (step == 0) {
        step = 1;
    } else if (step == 1) {
        step = 2;
    } else {
        if (step == 2) {
            DeleteChild(self);
            f_DllGts_0000031C(self->m_heap);
            self->m_step++;
        }
        return self->m_result;
    }
    self->m_step = step;
    return 1;
}
