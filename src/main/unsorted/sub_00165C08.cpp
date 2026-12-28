// file: src/main/unsorted/sub_00165C08__0x00165C08.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00165C08 sub_00165C08
struct Unk_State { u32 unk_0; u32 session; };
extern "C" u8 data_0066E33C[];
extern "C" Unk_State data_00617118;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
extern "C" u32 sub_001496B4();
struct Unk_Result { s32 value; bool Failed() const { return static_cast<s32>(value & 0x80000000) < 0; } };
extern "C" Unk_Result sub_001747D0(s8* out);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
static inline bool HasSession() {
    Unk_Lock lock(data_0066E33C);
    return data_00617118.session != 0;
}
extern "C" s8 sub_00165C08() {
    if (!HasSession() && sub_001496B4() == 0) {
        return 0;
    }
    s8 value;
    if ((static_cast<s32>(sub_001747D0(&value).value & 0x80000000)) >= 0) {
        return value;
    }
    return 0;
}
