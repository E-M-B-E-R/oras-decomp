// file: src/main/unsorted/sub_0016AC9C__0x0016AC9C.cpp
// The same shape as 0x0016AC80 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0016AC9C sub_0016AC9C
struct Unk_Part { u8 pad_0[0x22]; u8 kind; };
struct Unk_PartOwner { u8 pad_0[0x9C]; Unk_Part* part; };
extern "C" bool sub_0016AC9C(const Unk_PartOwner* self) { return self->part != 0 && self->part->kind != 5; }
