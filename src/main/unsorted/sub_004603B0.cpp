// file: src/main/unsorted/sub_004603B0__0x004603B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004603B0 sub_004603B0 set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
struct Unk_Save { u8 pad_0[0x300]; u32 count; u8 mutex[0xC]; u8 changed; };
extern "C" void sub_004603B0(Unk_Save* self) {
    Unk_Lock lock(self->mutex);
    self->count = 0;
    self->changed = 0;
}
