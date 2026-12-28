// file: src/main/unsorted/sub_001426E4__0x001426E4.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x001426E4 sub_001426E4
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
extern "C" void sub_001426E4(s32 number) {
    Unk_Rows* rows = data_0066E008.rows;
    if (rows != 0) {
        if (number == -1) {
            rows->all = 0;
        } else {
            rows->rows[number - 1].flag = 0;
        }
    }
}
