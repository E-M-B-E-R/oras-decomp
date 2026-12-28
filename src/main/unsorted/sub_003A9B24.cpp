// file: src/main/unsorted/sub_003A9B24__0x003A9B24.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x003A9B24 sub_003A9B24
extern "C" void sub_00160294(void* lock);
extern "C" void sub_0016035C(void* lock);
struct Unk_Heap { u8 pad_0[0x58]; u32 lock[4]; };
struct Unk_Owner { u8 pad_0[0x1C]; Unk_Heap* heap; };
extern "C" u32 sub_00201CD4(Unk_Heap* heap);
struct Unk_Scope { void* m_lock; Unk_Scope(void* lock) : m_lock(lock) { sub_00160294(m_lock); } ~Unk_Scope() { sub_0016035C(m_lock); } };
static u32 Count(Unk_Heap* heap) {
    Unk_Scope scope(heap->lock);
    return sub_00201CD4(heap);
}
extern "C" u32 sub_003A9B24(Unk_Owner* me) {
    return Count(me->heap);
}
