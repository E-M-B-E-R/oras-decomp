// file: src/main/unsorted/sub_004AA034__0x004AA034.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x004AA034 sub_004AA034
struct Unk_Text { const u16* first; const u16* last; };
struct Unk_Out { u32 count; const u16* text; };
extern "C" u32 sub_004AA034(const Unk_Text* self, Unk_Out* out) {
    u32 count = self->last - self->first;
    if (count > 0x100) {
        return 0xE0E046C7;
    }
    out->count = count;
    out->text = self->first;
    return 0;
}
