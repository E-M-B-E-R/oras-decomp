// file: src/main/unsorted/sub_003A810C__0x003A810C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! 0x003A810C sub_003A810C
struct Unk_Span { s64 value; explicit Unk_Span(s64 v) : value(v) {} };
extern "C" u32 sub_00133218(Unk_Span span);
extern "C" u32 sub_003A810C(s64 value) { return sub_00133218(Unk_Span(value * 1000000)); }
