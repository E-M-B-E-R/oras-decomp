// file: src/main/unsorted/sub_001CF448__0x001CF448.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001CF448 sub_001CF448
struct Unk_Stream;
struct Unk_Calls { u8 unk_0[8]; s32 (*m_step)(Unk_Stream* stream, u32 a, u32 b, u32 c, u32 d); };
struct Unk_Stream { Unk_Calls* m_calls; };
extern "C" s32 sub_001CF448(Unk_Stream* stream, u32 a, u32 b, u32 c, u32 d) {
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
