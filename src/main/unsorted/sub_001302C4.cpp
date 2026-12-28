// file: src/main/unsorted/sub_001302C4__0x001302C4.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x001302C4 sub_001302C4
struct Unk_Row {
    u8 unk_0;
    u8 flag;
    u8 unk_2[26];
};
struct Unk_Rows {
    u8 unk_0[0x18];
    Unk_Row* rows;
    u8 unk_1C[0x20];
    u8 all;
};
struct Unk_Globals {
    u8 unk_0[0x9C];
    Unk_Rows* rows;
};
extern "C" Unk_Globals data_0066E008;
extern "C" void sub_001302C4(s32 number) {
    Unk_Rows* rows = data_0066E008.rows;
    if (rows != 0) {
        if (number == -1) {
            rows->all = 1;
        } else {
            rows->rows[number - 1].flag = 1;
        }
    }
}
