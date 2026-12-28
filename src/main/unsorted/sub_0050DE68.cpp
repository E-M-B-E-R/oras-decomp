// file: src/main/unsorted/sub_0050DE68__0x0050DE68.cpp
#include "types.h"
// All names are guesses.
extern "C" void sub_00132FC4(void* mutex);

struct Unk_RecursiveMutex {
    u32 m_lock;
    void* m_owner;
    u32 m_count;
};

// one unlock; the last one gives the mutex back
//! 0x0050DE68 sub_0050DE68
extern "C" void sub_0050DE68(Unk_RecursiveMutex* mutex) {
    if (--mutex->m_count == 0) {
        mutex->m_owner = 0;
        sub_00132FC4(mutex);
    }
}
