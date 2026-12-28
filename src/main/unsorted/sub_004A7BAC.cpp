// file: src/main/unsorted/sub_004A7BAC__0x004A7BAC.cpp
// The same code as 0x004A7B64, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004A7BAC sub_004A7BAC
struct Unk_Session { u32 unk_0; u32 m_handle; };
extern "C" void sub_00125140(u32 result, u32 at);
static inline void Check(u32 result) {
    if (result != 0) {
        sub_00125140(result, __current_pc());
    }
}
extern "C" u32 sub_004A7BAC(Unk_Session* self) {
    u32 result = self->m_handle != 0 ? 0 : 0xE0A046DA;
    Check(result);
    return self->m_handle;
}
