// file: src/main/unsorted/sub_001F4108__0x001F4108.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x001F4108 sub_001F4108
struct Unk_Stream { u32 unk_0; u32 unk_4; u32 m_file; };
struct Unk_Result { u32 m_value; u32 GetTop() const { return m_value >> 31; } };
extern "C" Unk_Result sub_00132C40(void* file, s32* read, void* buffer, u32 size);
extern "C" void sub_00125140(Unk_Result result, u32 at);
static inline void Check(Unk_Result result, u32 at) {
    bool failed = result.GetTop() != 0;
    if (failed) {
        sub_00125140(result, at);
    }
}
struct Unk_File { u32 m_handle; Unk_Result Read(s32* read, void* buffer, u32 size) { return sub_00132C40(this, read, buffer, size); } };
extern "C" s32 sub_001F4108(Unk_Stream* self, void* buffer, u32 size) {
    s32 read;
    Unk_File* file = static_cast<Unk_File*>(static_cast<void*>(&self->m_file));
    Check(file->Read(&read, buffer, size), __current_pc());
    return read;
}
