// file: src/main/unsorted/sub_003CE254__0x003CE254.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x003CE254 sub_003CE254
struct Unk_Mode { u8 pad_0[5]; u8 mode; };
extern "C" bool sub_003CE254(const Unk_Mode* self) { return self->mode != 0 && self->mode != 4; }
