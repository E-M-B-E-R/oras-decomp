// file: src/main/unsorted/sub_003317C4__0x003317C4.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x003317C4 sub_003317C4
struct Unk_Pane { u8 pad_0[0x20]; u16 dirty; u8 pad_22[0xa]; u8 alpha; };
extern "C" void sub_003317C4(Unk_Pane* self, u8 alpha) {
    if (self->alpha == alpha) { return; }
    self->alpha = alpha;
    self->dirty |= 8;
}
