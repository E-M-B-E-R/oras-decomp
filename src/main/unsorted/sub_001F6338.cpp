// file: src/main/unsorted/sub_001F6338__0x001F6338.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001F6338 sub_001F6338
typedef unsigned long long u64;
struct Unk_Archive { u32 unk_0; u32 unk_4; u64 handle; };
extern "C" u32 sub_004A7B64();
extern "C" u32 sub_001F70F0(u32* session, u32 a, u64 handle);
extern "C" u32 sub_001F6338(Unk_Archive* self, u32 a) {
    u64 handle = self->handle;
    u32 session = sub_004A7B64();
    return sub_001F70F0(&session, a, handle);
}
