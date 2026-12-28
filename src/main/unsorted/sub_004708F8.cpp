// file: src/main/unsorted/sub_004708F8__0x004708F8.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x004708F8 sub_004708F8
struct Unk_Track { u8 pad_0[0x1c]; f32 value; };
struct Unk_Player { u8 pad_0[0x20]; Unk_Track* track; u8 pad_24[0x31d]; u8 active; };
extern "C" f32 sub_004708F8(Unk_Player* self) { if (!self->active) return 0; const f32& value = self->track->value; return value; }
