// file: src/main/unsorted/sub_001496B4__0x001496B4.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x001496B4 sub_001496B4
extern "C" u8 data_0066E33C[];
extern "C" u32 data_0062AB50;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
extern "C" bool sub_001496B4() {
    Unk_Lock lock(data_0066E33C);
    return data_0062AB50 != 0;
}
