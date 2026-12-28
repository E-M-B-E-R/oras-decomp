// file: src/main/unsorted/sub_0052B6A4__0x0052B6A4.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0052B6A4 sub_0052B6A4
struct Unk_Heap { u8 pad_0[0x58]; u8 m_mutex[0xC]; };
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
extern "C" void sub_001608C0(void* heap, void* memory);
struct Unk_Lock { void* m_mutex; Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); } ~Unk_Lock() { sub_0016035C(m_mutex); } };
extern "C" void sub_0052B6A4(Unk_Heap* heap, void* memory) { Unk_Lock lock(heap->m_mutex); sub_001608C0(heap, memory); }
