// file: src/main/unsorted/sub_004D8E90__0x004D8E90.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x004D8E90 sub_004D8E90
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Row {
    u32 parts[5];
};
struct Unk_Table {
    u16 unk_0;
    u16 count;
    u32 unk_4[2];
    Unk_Row* rows;
};
extern "C" Unk_Row* sub_004D8E90(Unk_Table* table, u32 index) {
    if (table->rows == 0) {
        return 0;
    }
    if (index < table->count) {
        return &table->rows[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
