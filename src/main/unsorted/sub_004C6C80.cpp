// file: src/main/unsorted/sub_004C6C80__0x004C6C80.cpp
// The same shape as 0x001E87AC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C6C80 sub_004C6C80
struct Unk_Mode { u8 pad_0[0x9]; u8 mode; };
extern "C" bool sub_004C6C80(const Unk_Mode* self) { return self->mode == 2 || self->mode == 0; }
