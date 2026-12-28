// file: src/main/unsorted/sub_0015F2BC__0x0015F2BC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0015F2BC sub_0015F2BC
struct Unk_State { u32 unk_0; u32 session; };
extern "C" u8 data_0066E1A8[];
extern "C" Unk_State data_00616DD0;
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
extern "C" u32 sub_0016FE88();
extern "C" u32 sub_0016FEC4(u32 a0, s8* out);
struct Unk_Lock {
    void* m_mutex;
    Unk_Lock(void* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
};
static inline bool HasSession() {
    Unk_Lock lock(data_0066E1A8);
    return data_00616DD0.session != 0;
}
extern "C" s8 sub_0015F2BC() {
    if (!HasSession() && sub_0016FE88() == 0) {
        return 0;
    }
    s8 value = 0;
    sub_0016FEC4(0, &value);
    return value;
}
