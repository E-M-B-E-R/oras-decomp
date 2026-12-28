// file: src/main/unsorted/sub_0023C6DC__0x0023C6DC.cpp
// The same code as 0x0023C6A8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0023C6DC sub_0023C6DC
struct Unk_Words { u32 a, b, c, d; };
static inline u32 Swap(u32 x) {
    return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 8) & 0xFF0000) | (x << 24);
}
extern "C" void sub_0023C6DC(Unk_Words* self) {
    self->a = Swap(self->a);
    self->b = Swap(self->b);
    self->c = Swap(self->c);
    self->d = Swap(self->d);
}
