// file: src/main/unsorted/f_DllTitle_00015C80__DllTitle_0x00015C80.cpp
// The same code as 0x001F44B4, for other callees and data; type and field names are guesses.
#include "types.h"

typedef long long s64;
//! DllTitle:0x00015C80 f_DllTitle_00015C80
struct Unk_Stream { u32 unk_0; u32 m_file; };
struct Unk_Result { u32 m_value; u32 GetTop() const { return m_value >> 31; } };
extern "C" Unk_Result f_DllTitle_000004B8(void* file, s64 position, u32 flag);
extern "C" void f_DllTitle_000004A8(Unk_Result result, u32 at);
static inline void Check(Unk_Result result, u32 at) {
    bool failed = result.GetTop() != 0;
    if (failed) {
        f_DllTitle_000004A8(result, at);
    }
}
extern "C" void f_DllTitle_00015C80(Unk_Stream* self, s64 position, u32 flag) {
    Unk_Result result = f_DllTitle_000004B8(&self->m_file, position, flag);
    Check(result, __current_pc());
}
