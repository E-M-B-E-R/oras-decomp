// file: src/main/unsorted/sub_0012FB7C__0x0012FB7C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0012FB7C sub_0012FB7C
struct Unk_Span { signed long long value; Unk_Span(signed long long v = 0) { value = v; } };
extern "C" void sub_0013EB2C(const Unk_Span* span, unsigned long long scale, u32 shift);
static signed long long Since(const Unk_Span& a, const Unk_Span& b) { return a.value - b.value; }
static Unk_Span Scale2(const signed long long& d) { Unk_Span r = Unk_Span(d * 1000000); return r; }
extern "C" void sub_0012FB7C(const Unk_Span* tick) {
    Unk_Span zero = Unk_Span(0); signed long long d = Since(*tick, zero);
    Unk_Span span = Scale2(d);
    sub_0013EB2C(&span, 0x683FFF6F48F948E3ULL, 0x2D);
}
