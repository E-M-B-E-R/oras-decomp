// file: src/main/unsorted/sub_003A9574__0x003A9574.cpp
// The same code as 0x003A810C, for other callees and data; type and field names are guesses.
#include "types.h"
typedef long long s64;
//! 0x003A9574 sub_003A9574
struct Unk_Span { s64 value; explicit Unk_Span(s64 v) : value(v) {} };
extern "C" u32 sub_00133218(Unk_Span span);
extern "C" u32 sub_003A9574(s64 value) { return sub_00133218(Unk_Span(value * 1000000)); }
