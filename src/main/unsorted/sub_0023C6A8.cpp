// file: src/main/unsorted/sub_0023C6A8__0x0023C6A8.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0023C6A8 sub_0023C6A8
struct Unk_Words { u32 a, b, c, d; };
static inline u32 Swap(u32 x) {
    return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 8) & 0xFF0000) | (x << 24);
}
extern "C" void sub_0023C6A8(Unk_Words* self) {
    self->a = Swap(self->a);
    self->b = Swap(self->b);
    self->c = Swap(self->c);
    self->d = Swap(self->d);
}
