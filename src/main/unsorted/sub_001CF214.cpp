// file: src/main/unsorted/sub_001CF214__0x001CF214.cpp
// The same shape as 0x001CF188 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001CF214 sub_001CF214
struct Stream5;
struct Stream5Calls { u8 unk_0[0x64]; s32 (*m_step)(Stream5* stream, u32 a, u32 b, u32 c, u32 d); };
struct Stream5 { u8 unk_0[0x18]; Stream5Calls* m_calls; };
extern "C" s32 sub_001CF214(Stream5* stream, u32 a, u32 b, u32 c, u32 d) {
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
