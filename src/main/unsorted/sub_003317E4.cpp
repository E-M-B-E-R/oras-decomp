// file: src/main/unsorted/sub_003317E4__0x003317E4.cpp
// The same shape as 0x003317C4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003317E4 sub_003317E4
struct Unk_Pane { u8 pad_0[0x20]; u16 dirty; u8 pad_22[0xB]; u8 alpha; };
extern "C" void sub_003317E4(Unk_Pane* self, u8 alpha) {
    if (self->alpha == alpha) { return; }
    self->alpha = alpha;
    self->dirty |= 8;
}
