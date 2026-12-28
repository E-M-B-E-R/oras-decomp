// file: src/main/unsorted/sub_001CF1D4__0x001CF1D4.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x001CF1D4 sub_001CF1D4
struct Stream;
struct StreamCalls { u8 unk_0[0x68]; s32 (*m_step)(Stream* stream, u32 value); };
struct Stream { u8 unk_0[0x18]; StreamCalls* m_calls; };
extern "C" s32 sub_001CF1D4(Stream* stream, u32 value) {
    if (stream == 0) {
        return 0x2721;
    }
    if (stream->m_calls == 0) {
        return 0x271F;
    }
    if (stream->m_calls->m_step == 0) {
        return 0x271B;
    }
    return stream->m_calls->m_step(stream, value);
}
