// file: src/main/unsorted/sub_001D15F4__0x001D15F4.cpp
// The same shape as 0x001D1238 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001D15F4 sub_001D15F4
struct Reader;
struct ReaderCalls { u8 unk_0[0x18]; s32 (*m_step)(Reader* reader, u32 a, u32 b, u32 c); };
struct Reader { ReaderCalls* m_calls; };
extern "C" s32 sub_001D15F4(Reader* reader, u32 a, u32 b, u32 c) {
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
