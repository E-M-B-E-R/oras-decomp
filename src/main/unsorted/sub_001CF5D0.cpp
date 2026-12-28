// file: src/main/unsorted/sub_001CF5D0__0x001CF5D0.cpp
// The same shape as 0x001CF1D4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001CF5D0 sub_001CF5D0
struct Stream;
struct StreamCalls { u8 unk_0[0x50]; s32 (*m_step)(Stream* stream, u32 value); };
struct Stream { u8 unk_0[0x18]; StreamCalls* m_calls; };
extern "C" s32 sub_001CF5D0(Stream* stream, u32 value) {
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
