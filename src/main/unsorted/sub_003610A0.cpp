// file: src/main/unsorted/sub_003610A0__0x003610A0.cpp
// The same shape as DllSequence:0x00005B98 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_SeqQuad { u32 a, b, c, d; };
struct Unk_SeqObj { u8 pad_00[0x4]; Unk_SeqQuad quad_2C; };
//! 0x003610A0 sub_003610A0
void sub_003610A0(Unk_SeqObj* self, u32 a, u32 b, u32 c, u32 d) {
    self->quad_2C.a = a;
    self->quad_2C.b = b;
    self->quad_2C.c = c;
    self->quad_2C.d = d;
}
