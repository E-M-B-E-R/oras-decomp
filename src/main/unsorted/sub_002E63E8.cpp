// file: src/main/unsorted/sub_002E63E8__0x002E63E8.cpp
// The same code as 0x001497F4, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002E63E8 sub_002E63E8
struct Unk_State { u32 unk_0; u32 session; };
extern "C" u8 data_0066E33C[];
extern "C" Unk_State data_00617118;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
extern "C" u32 sub_001496B4();
extern "C" u32 sub_002E6BB8();
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
static inline bool HasSession() {
    Unk_Lock lock(data_0066E33C);
    return data_00617118.session != 0;
}
extern "C" u32 sub_002E63E8() {
    if (!HasSession() && sub_001496B4() == 0) {
        return 0xD8A0C7F8;
    }
    return sub_002E6BB8();
}
