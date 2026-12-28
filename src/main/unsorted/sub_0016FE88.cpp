// file: src/main/unsorted/sub_0016FE88__0x0016FE88.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0016FE88 sub_0016FE88
extern "C" u8 data_0066E1A8[];
extern "C" u32 data_0061E40C;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
extern "C" bool sub_0016FE88() {
    Unk_Lock lock(data_0066E1A8);
    return data_0061E40C != 0;
}
