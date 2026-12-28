// file: src/main/unsorted/sub_0048D85C__0x0048D85C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0048D85C sub_0048D85C
struct Unk_Part { u8 pad_0[0x40]; void* target; u8 kind; };
extern "C" bool sub_0048D85C(const Unk_Part* self) { return self->target == 0 || self->kind == 2; }
