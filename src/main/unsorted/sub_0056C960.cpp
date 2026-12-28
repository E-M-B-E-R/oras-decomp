// file: src/main/unsorted/sub_0056C960__0x0056C960.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0056C960 sub_0056C960
struct Unk_Heap { u8 pad_0[0x58]; u32 m_lock[4]; };
extern "C" void sub_00160294(void* lock);
extern "C" void sub_0016035C(void* lock);
extern "C" u32 sub_004AA10C(Unk_Heap* heap);
extern "C" u32 sub_0056C960(Unk_Heap* heap) {
    void* lock = heap->m_lock;
    sub_00160294(lock);
    u32 size = sub_004AA10C(heap);
    sub_0016035C(lock);
    return size;
}
