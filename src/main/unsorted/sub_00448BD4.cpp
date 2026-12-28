// file: src/main/unsorted/sub_00448BD4__0x00448BD4.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x00448BD4 sub_00448BD4 set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
struct Unk_Runner { u8 pad_0[0x14]; u8 stop; u8 pad_15[0x17]; u8 mutex[0x18]; };
extern "C" void sub_00448BD4(Unk_Runner* self) {
    Unk_Lock lock(self->mutex);
    self->stop = 1;
}
