// file: src/main/unsorted/sub_001D1238__0x001D1238.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x001D1238 sub_001D1238
struct Reader;
struct ReaderCalls { u8 unk_0[0x10]; s32 (*m_step)(Reader* reader, u32 a, u32 b, u32 c); };
struct Reader { ReaderCalls* m_calls; };
extern "C" s32 sub_001D1238(Reader* reader, u32 a, u32 b, u32 c) {
    if (reader == 0) {
        return 0x271C;
    }
    if (reader->m_calls == 0) {
        return 0x271F;
    }
    if (reader->m_calls->m_step == 0) {
        return 0;
    }
    return reader->m_calls->m_step(reader, a, b, c);
}
