// file: src/main/unsorted/sub_0056C928__0x0056C928.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0056C928 sub_0056C928
struct Unk_Heap { u8 pad_0[0x58]; u32 m_lock[4]; };
extern "C" void sub_00160294(void* lock);
extern "C" void sub_0016035C(void* lock);
extern "C" u32 sub_004AA0EC(Unk_Heap* heap, void* block);
extern "C" u32 sub_0056C928(Unk_Heap* heap, void* block) {
    void* lock = heap->m_lock;
    sub_00160294(lock);
    u32 size = sub_004AA0EC(heap, block);
    sub_0016035C(lock);
    return size;
}
