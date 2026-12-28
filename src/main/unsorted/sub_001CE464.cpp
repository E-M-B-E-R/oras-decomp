// file: src/main/unsorted/sub_001CE464__0x001CE464.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x001CE464 sub_001CE464
struct Unk_Stream;
struct Unk_Calls { u8 pad_0[4]; s32 (*step)(Unk_Stream* stream, u32 a, u32 b); };
struct Unk_Kind { u8 pad_0[0x10]; Unk_Calls* calls; };
struct Unk_Stream { u32 unk_0; Unk_Kind* kind; };
extern "C" s32 sub_001CE464(Unk_Stream* stream, u32 a, u32 b) {
    if (stream == 0) {
        return 0x271C;
    }
    if (stream->kind == 0) {
        return 0x271F;
    }
    return stream->kind->calls->step(stream, a, b);
}
