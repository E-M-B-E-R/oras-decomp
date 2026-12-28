// file: src/main/unsorted/sub_00476AF0__0x00476AF0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x00476AF0 sub_00476AF0 set=fpreg
struct Unk_Color { f32 r; f32 g; f32 b; f32 a; };
struct Unk_Light { u8 pad_0[0x2c4]; Unk_Color unk_2C4; f32 unk_2D4; u8 pad_2D8[0x6b]; bool unk_343; };
extern "C" void sub_00476AF0(Unk_Light* self, const Unk_Color& color, f32 value) {
    self->unk_2C4 = color;
    self->unk_2D4 = value;
    self->unk_343 = true;
}
