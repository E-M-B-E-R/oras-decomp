// file: src/main/unsorted/sub_004A7B64__0x004A7B64.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004A7B64 sub_004A7B64
struct Unk_Session { u32 unk_0; u32 m_handle; };
extern "C" void sub_00125140(u32 result, u32 at);
static inline void Check(u32 result) {
    if (result != 0) {
        sub_00125140(result, __current_pc());
    }
}
extern "C" u32 sub_004A7B64(Unk_Session* self) {
    u32 result = self->m_handle != 0 ? 0 : 0xE0A046DA;
    Check(result);
    return self->m_handle;
}
