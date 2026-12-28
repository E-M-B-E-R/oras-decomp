// file: src/main/unsorted/sub_001497F4__0x001497F4.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x001497F4 sub_001497F4
struct Unk_State { u32 unk_0; u32 session; };
extern "C" u8 data_0066E33C[];
extern "C" Unk_State data_00617118;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
extern "C" u32 sub_001496B4();
extern "C" u32 sub_00165D58();
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
static inline bool HasSession() {
    Unk_Lock lock(data_0066E33C);
    return data_00617118.session != 0;
}
extern "C" u32 sub_001497F4() {
    if (!HasSession() && sub_001496B4() == 0) {
        return 0xD8A0C7F8;
    }
    return sub_00165D58();
}
