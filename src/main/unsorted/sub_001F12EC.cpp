// file: src/main/unsorted/sub_001F12EC__0x001F12EC.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x001F12EC sub_001F12EC
struct Unk_State { u32 unk_0; u32 session; };
extern "C" u8 data_0066E1A8[];
extern "C" Unk_State data_00616DD0;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
extern "C" bool sub_001F12EC() {
    Unk_Lock lock(data_0066E1A8);
    return data_00616DD0.session != 0;
}
