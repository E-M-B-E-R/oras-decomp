// file: src/main/unsorted/sub_002CC8F4__0x002CC8F4.cpp
// The same code as 0x002CC80C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002CC8F4 sub_002CC8F4
struct Unk_Database { u32 unk_0; s32 m_session; u32 unk_8; u32 m_C; };
extern "C" u32 sub_002FF220(const char* text);
extern "C" u32 sub_002CCE00(void* part, s32 session, const char* first, u32 firstSize, const char* second, u32 secondSize);
extern "C" u32 sub_002CC8F4(Unk_Database* self, const char* first, const char* second) {
    if (first == 0 || second == 0) {
        return 0xD8E0A002;
    }
    if (self->m_session <= 0) {
        return 0xD8A0A064;
    }
    u32 secondSize = sub_002FF220(second) + 1;
    u32 firstSize = sub_002FF220(first) + 1;
    return sub_002CCE00(&self->m_C, self->m_session, first, firstSize, second, secondSize);
}
