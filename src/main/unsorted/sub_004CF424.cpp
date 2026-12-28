// file: src/main/unsorted/sub_004CF424__0x004CF424.cpp
// The same code as 0x004C72C8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004CF424 sub_004CF424
struct Unk_Two { u8 pad_0[0xC]; u32 unk_C; u32 unk_10[2]; u32 unk_18; };
extern "C" bool sub_004CF424(const Unk_Two* self) { return (self->unk_C | self->unk_18) == 0; }
