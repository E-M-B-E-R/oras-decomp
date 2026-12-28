// file: src/main/unsorted/sub_001F6888__0x001F6888.cpp
// The same code as 0x001F6670, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001F6888 sub_001F6888
typedef long long s64;
extern "C" u32 sub_004A7BAC(void* self);
struct Unk_Span { void* buffer; u32 size; };
extern "C" u32 sub_001F7938(u32* handle, void* out, s64 position, void* buffer, u32 size);
extern "C" u32 sub_001F6888(void* self, void* out, s64 position, Unk_Span span) {
    u32 handle = sub_004A7BAC(self);
    return sub_001F7938(&handle, out, position, span.buffer, span.size);
}
