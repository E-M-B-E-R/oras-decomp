// file: src/main/unsorted/sub_004EAB44__0x004EAB44.cpp
// The same shape as 0x001E87AC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004EAB44 sub_004EAB44
struct Unk_Mode { u8 pad_0[0xC]; u8 mode; };
extern "C" bool sub_004EAB44(const Unk_Mode* self) { return self->mode == 24 || self->mode == 25; }
