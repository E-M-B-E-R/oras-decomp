// file: src/main/unsorted/sub_002519E4__0x002519E4.cpp
#include "types.h"
// every struct name and field name here is a guess
typedef unsigned long long u64;
//! 0x002519E4 sub_002519E4
struct Unk_Mutex { u32 unk_0[3]; };
struct Unk_Result { u32 unk_0[3]; };
extern "C" void sub_0017E9BC(Unk_Mutex* mutex);
extern "C" void sub_0017EA10(Unk_Mutex* mutex);
extern "C" u32 sub_002CC8F4(void* self, u32 a1, u32 a2);
extern "C" Unk_Result sub_00252540(u32 value);
struct Unk_Lock {
    Unk_Lock(Unk_Mutex* mutex) : m_mutex(mutex), m_locked(true) { Enter(); }
    void Enter() { sub_0017E9BC(m_mutex); }
    ~Unk_Lock() { Leave(); }
    void Leave() { if (m_locked) { sub_0017EA10(m_mutex); } }
    Unk_Mutex* m_mutex;
    bool m_locked;
};
struct Unk_Connection {
    u8 pad_0[0x38];
    u8 unk_38[0x1024];
    Unk_Mutex mutex;
};
extern "C" Unk_Result sub_002519E4(Unk_Connection* self, u32 a1, u32 a2) {
    Unk_Lock lock(&self->mutex);
    return sub_00252540(sub_002CC8F4(self->unk_38, a1, a2));
}
