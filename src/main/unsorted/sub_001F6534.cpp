// file: src/main/unsorted/sub_001F6534__0x001F6534.cpp
// The same code as 0x001F6338, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001F6534 sub_001F6534
typedef unsigned long long u64;
struct Unk_Archive { u32 unk_0; u32 unk_4; u64 handle; };
extern "C" u32 sub_004A7B64();
extern "C" u32 sub_001F751C(u32* session, u32 a, u64 handle);
extern "C" u32 sub_001F6534(Unk_Archive* self, u32 a) {
    u64 handle = self->handle;
    u32 session = sub_004A7B64();
    return sub_001F751C(&session, a, handle);
}
