// file: src/main/unsorted/f_DllSangoZukan_0001A320__DllSangoZukan_0x0001A320.cpp
// The same shape as DllSangoZukan:0x000116F8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllSangoZukan:0x0001A320 f_DllSangoZukan_0001A320
struct Unk_Row { u8 key[0xC]; u32 kind; u8 on; u8 shown; u8 pad_12[0xE]; };
struct Unk_Rows { u8 pad_0[0x10]; s32 count; u8 pad_14[56]; Unk_Row* rows; };
extern "C" u32 f_DllSangoZukan_000009D8(const Unk_Row* a, const Unk_Row* b);
static bool IsSame(const Unk_Row* row, const Unk_Row* key) {
    return f_DllSangoZukan_000009D8(row, key) != 0 && row->kind == key->kind;
}
extern "C" Unk_Row* f_DllSangoZukan_0001A320(Unk_Rows* self, const Unk_Row* key) {
    for (s32 i = 0; i < self->count; i++) {
        Unk_Row* row = &self->rows[i];
        if (row->on != 0 || row->shown != 0) {
            if (IsSame(row, key)) {
                return &self->rows[i];
            }
        }
    }
    return 0;
}
