// file: src/main/unsorted/sub_0056CA20__0x0056CA20.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0056CA20 sub_0056CA20
extern "C" void sub_00160294(void* lock);
extern "C" void sub_0016035C(void* lock);
extern "C" void sub_0014EA9C(void* heap);  // an empty function
struct Unk_Heap { u8 unk_0[0x30]; u32 lock; };
struct Unk_Guard {
    u32* m_lock;
    explicit Unk_Guard(u32* lock) : m_lock(lock) { sub_00160294(m_lock); }
    ~Unk_Guard() { sub_0016035C(m_lock); }
};
extern "C" void sub_0056CA20(Unk_Heap* self) {
    Unk_Guard guard(&self->lock);
    sub_0014EA9C(self);
}
