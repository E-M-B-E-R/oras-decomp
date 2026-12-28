// file: src/main/unsorted/sub_004AA7C4__0x004AA7C4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AA7C4 sub_004AA7C4
struct Unk_Date { u32 unk_0[2]; };
struct Unk_Moment { s64 ticks; };
struct Unk_Span { s64 ticks; };
extern "C" s32 sub_0013EAC0(const Unk_Date* date);
extern "C" const Unk_Moment* sub_00118F04(Unk_Date* date, const Unk_Span* span);
static inline Unk_Span Seconds(s64 count) {
    Unk_Span span;
    span.ticks = count * 1000000000LL;
    return span;
}
static const Unk_Moment* Plus(const Unk_Date* date, const Unk_Span* span) {
    const Unk_Span* by = span;
    Unk_Date copy = *date;
    return sub_00118F04(&copy, by);
}
extern "C" Unk_Moment sub_004AA7C4(const Unk_Date* date, s32 second) {
    Unk_Span span = Seconds(second - sub_0013EAC0(date));
    return *Plus(date, &span);
}
