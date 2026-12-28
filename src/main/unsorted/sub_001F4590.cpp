// file: src/main/unsorted/sub_001F4590__0x001F4590.cpp
// The same code as 0x001F44B4, for other callees and data; type and field names are guesses.
#include "types.h"

typedef long long s64;
//! 0x001F4590 sub_001F4590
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
extern "C" void sub_001F4590(Unk_Stream* self, s64 position, u32 flag) {
    Unk_Result result = sub_00132CC8(&self->m_file, position, flag);
    Check(result, __current_pc());
}
