// file: src/main/unsorted/sub_001F6670__0x001F6670.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x001F6670 sub_001F6670
typedef long long s64;
extern "C" u32 sub_004A7BAC(void* self);
struct Unk_Span { void* buffer; u32 size; };
extern "C" u32 sub_001F77A0(u32* handle, void* out, s64 position, void* buffer, u32 size);
extern "C" u32 sub_001F6670(void* self, void* out, s64 position, Unk_Span span) {
    u32 handle = sub_004A7BAC(self);
    return sub_001F77A0(&handle, out, position, span.buffer, span.size);
}
