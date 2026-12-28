// file: src/main/unsorted/f_DllTitle_00015C54__DllTitle_0x00015C54.cpp
// The same code as 0x001F4488, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllTitle:0x00015C54 f_DllTitle_00015C54
struct Unk_Stream { u32 unk_0; u32 m_file; };
struct Unk_Result { u32 m_value; u32 GetTop() const { return m_value >> 31; } };
extern "C" Unk_Result f_DllTitle_000004B0(void* file, s32* read, void* buffer, u32 size);
extern "C" void f_DllTitle_000004A8(Unk_Result result, u32 at);
static inline void Check(Unk_Result result, u32 at) {
    bool failed = result.GetTop() != 0;
    if (failed) {
        f_DllTitle_000004A8(result, at);
    }
}
struct Unk_File { u32 m_handle; Unk_Result Read(s32* read, void* buffer, u32 size) { return f_DllTitle_000004B0(this, read, buffer, size); } };
extern "C" s32 f_DllTitle_00015C54(Unk_Stream* self, void* buffer, u32 size) {
    s32 read;
    Unk_File* file = static_cast<Unk_File*>(static_cast<void*>(&self->m_file));
    Check(file->Read(&read, buffer, size), __current_pc());
    return read;
}
