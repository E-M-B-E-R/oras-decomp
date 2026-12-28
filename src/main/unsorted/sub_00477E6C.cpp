// file: src/main/unsorted/sub_00477E6C__0x00477E6C.cpp
// The same shape as 0x004708F8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00477E6C sub_00477E6C
struct Unk_Track { u8 pad_0[0x14]; f32 value; };
struct Unk_Player { u8 pad_0[0x20]; Unk_Track* track; u8 pad_24[0x31d]; u8 active; };
extern "C" f32 sub_00477E6C(Unk_Player* self) { if (!self->active) return 0; const f32& value = self->track->value; return value; }
