// file: src/main/unsorted/sub_004AA0B8__0x004AA0B8.cpp
// The same shape as 0x004AA034 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004AA0B8 sub_004AA0B8
struct Unk_Text { const u16* first; const u16* last; };
struct Unk_Out { u32 count; const u16* text; };
extern "C" u32 sub_004AA0B8(const Unk_Text* self, Unk_Out* out) {
    u32 count = self->last - self->first;
    if (count > 0x100) {
        return 0xE0E046C8;
    }
    out->count = count;
    out->text = self->first;
    return 0;
}
