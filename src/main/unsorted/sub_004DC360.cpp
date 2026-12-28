// file: src/main/unsorted/sub_004DC360__0x004DC360.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x004DC360 sub_004DC360
struct Unk_Typed { u8 pad_0[0x14]; u16 type; };
extern "C" bool sub_004DC360(const Unk_Typed* self) { return self->type == 2 || self->type == 0x14; }
