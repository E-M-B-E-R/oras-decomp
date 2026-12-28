// file: src/main/unsorted/sub_004E07DC__0x004E07DC.cpp
// The same shape as 0x004DC360 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E07DC sub_004E07DC
struct Unk_Typed { u8 pad_0[0x13]; u16 type; };
extern "C" bool sub_004E07DC(const Unk_Typed* self) { return self->type == 18 || self->type == 0x13; }
