// file: src/main/unsorted/f_DllSangoZukan_000116F8__DllSangoZukan_0x000116F8.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! DllSangoZukan:0x000116F8 f_DllSangoZukan_000116F8
struct Unk_Row { u8 key[0xC]; u32 kind; u8 on; u8 shown; u8 pad_12[0xE]; };
struct Unk_Rows { u8 pad_0[0x10]; s32 count; u8 pad_14[8]; Unk_Row* rows; };
extern "C" u32 f_DllSangoZukan_000009D8(const Unk_Row* a, const Unk_Row* b);
static bool IsSame(const Unk_Row* row, const Unk_Row* key) {
    return f_DllSangoZukan_000009D8(row, key) != 0 && row->kind == key->kind;
}
extern "C" Unk_Row* f_DllSangoZukan_000116F8(Unk_Rows* self, const Unk_Row* key) {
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
