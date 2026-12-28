// file: src/main/unsorted/sub_001F44B4__0x001F44B4.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x001F44B4 sub_001F44B4
struct Unk_Stream { u32 unk_0; u32 m_file; };
struct Unk_Result { u32 m_value; u32 GetTop() const { return m_value >> 31; } };
extern "C" Unk_Result sub_00132CC8(void* file, s64 position, u32 flag);
extern "C" void sub_00125140(Unk_Result result, u32 at);
static inline void Check(Unk_Result result, u32 at) {
    bool failed = result.GetTop() != 0;
    if (failed) {
        sub_00125140(result, at);
    }
}
extern "C" void sub_001F44B4(Unk_Stream* self, s64 position, u32 flag) {
    Unk_Result result = sub_00132CC8(&self->m_file, position, flag);
    Check(result, __current_pc());
}
