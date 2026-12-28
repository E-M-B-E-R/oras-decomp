// file: src/main/unsorted/sub_003C6C94__0x003C6C94.cpp
// The same code as 0x003C57CC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003C6C94 sub_003C6C94
struct Unk_Holder { void* m_owner; };
extern "C" u32 sub_003C681C(void* owner, Unk_Holder* self, u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_003C6C94(Unk_Holder* self, u32 a, u32 b, u32 c, u32 d) {
    return sub_003C681C(self->m_owner, self, a, b, c, d);
}
