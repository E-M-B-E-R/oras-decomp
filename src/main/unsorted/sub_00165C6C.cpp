// file: src/main/unsorted/sub_00165C6C__0x00165C6C.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x00165C6C sub_00165C6C
struct Unk_State { u32 unk_0; u32 session; };
extern "C" u8 data_0066E33C[];
extern "C" Unk_State data_00617118;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
extern "C" bool sub_00165C6C() {
    Unk_Lock lock(data_0066E33C);
    return data_00617118.session != 0;
}
