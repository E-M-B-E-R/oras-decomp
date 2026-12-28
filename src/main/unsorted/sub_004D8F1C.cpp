// file: src/main/unsorted/sub_004D8F1C__0x004D8F1C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004D8F1C sub_004D8F1C
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Row { u32 parts[6]; };
struct Unk_Table { u16 unk_0[3]; u16 count; u32 unk_8[3]; Unk_Row* rows; };
extern "C" Unk_Row* sub_004D8F1C(Unk_Table* table, u32 index) {
    if (table->rows == 0) {
        return 0;
    }
    if (index < table->count) {
        return &table->rows[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
