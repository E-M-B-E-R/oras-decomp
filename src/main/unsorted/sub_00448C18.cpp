// file: src/main/unsorted/sub_00448C18__0x00448C18.cpp
// The same code as 0x00448BD4, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00448C18 sub_00448C18 set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
struct Unk_Runner { u8 pad_0[0x14]; u8 stop; u8 pad_15[0x17]; u8 mutex[0x18]; };
extern "C" void sub_00448C18(Unk_Runner* self) {
    Unk_Lock lock(self->mutex);
    self->stop = 1;
}
