// file: src/main/unsorted/sub_004AA758__0x004AA758.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x004AA758 sub_004AA758
struct Unk_Date { u32 unk_0[2]; };
struct Unk_Moment { s64 ticks; };
struct Unk_Span { s64 ticks; };
extern "C" s32 sub_0013EA50(const Unk_Date* date);
extern "C" const Unk_Moment* sub_00118F04(Unk_Date* date, const Unk_Span* span);
static inline Unk_Span Minutes(s64 count) {
    Unk_Span span;
    span.ticks = count * 60000000000LL;
    return span;
}
static const Unk_Moment* Plus(const Unk_Date* date, const Unk_Span* span) {
    const Unk_Span* by = span;
    Unk_Date copy = *date;
    return sub_00118F04(&copy, by);
}
extern "C" Unk_Moment sub_004AA758(const Unk_Date* date, s32 minute) {
    Unk_Span span = Minutes(minute - sub_0013EA50(date));
    return *Plus(date, &span);
}
