// file: src/main/unsorted/sub_00410E9C__0x00410E9C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x00410E9C sub_00410E9C
struct P { u32 a; u32 b; u32 c; void Clear() { a = 0; b = 0; c = 0; } }; struct Unk_State { P p; u32 d; };
extern "C" void sub_00410E9C(Unk_State* self) { self->p.Clear(); self->d = 0x800000; }
