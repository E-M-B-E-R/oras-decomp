// file: src/main/unsorted/sub_001CF188__0x001CF188.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x001CF188 sub_001CF188
struct Stream5;
struct Stream5Calls { u8 unk_0[0x6C]; s32 (*m_step)(Stream5* stream, u32 a, u32 b, u32 c, u32 d); };
struct Stream5 { u8 unk_0[0x18]; Stream5Calls* m_calls; };
extern "C" s32 sub_001CF188(Stream5* stream, u32 a, u32 b, u32 c, u32 d) {
    if (stream == 0) {
        return 0x2721;
    }
    if (stream->m_calls == 0) {
        return 0x271F;
    }
    if (stream->m_calls->m_step == 0) {
        return 0x271B;
    }
    return stream->m_calls->m_step(stream, a, b, c, d);
}
