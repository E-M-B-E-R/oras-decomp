// file: src/main/unsorted/sub_004E76A0__0x004E76A0.cpp
// The same shape as 0x001E87AC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E76A0 sub_004E76A0
struct Unk_Mode { u8 pad_0[0x5A]; u8 mode; };
extern "C" bool sub_004E76A0(const Unk_Mode* self) { return self->mode == 26 || self->mode == 27; }
