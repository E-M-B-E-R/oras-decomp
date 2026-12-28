// file: src/main/unsorted/sub_002CC964__0x002CC964.cpp
#include "types.h"
//! 0x002CC964 sub_002CC964
struct Unk_Database { u32 unk_0; s32 m_session; u32 unk_8; u32 m_C; };  // names are guesses
extern "C" u32 sub_002FF220(const char* text);
extern "C" u32 sub_002CCEE8(void* part, s32 session, const char* name, u32 nameSize, const void* data, u32 dataSize);
extern "C" u32 sub_002CC964(Unk_Database* self, const char* name, const void* data, u32 dataSize) {
    if (name == 0 || data == 0) {
        return 0xD8E0A002;
    }
    if (self->m_session <= 0) {
        return 0xD8A0A064;
    }
    u32 nameSize = sub_002FF220(name) + 1;
    return sub_002CCEE8(&self->m_C, self->m_session, name, nameSize, data, dataSize);
}
