// file: src/main/unsorted/f_DllContest_00012780__DllContest_0x00012780.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllContest:0x00012780 f_DllContest_00012780
struct Unk_Row { u16 unk_0; u16 id; u32 unk_4[5]; };
struct Unk_Work { u8 unk_0[0x14]; Unk_Row* rows; u8 unk_18[0x10]; u16 ids[4]; u32 slot; u32 row; };
static bool IsOther(const Unk_Row* rows, u32 row, u16 id) {
    const Unk_Row* at = &rows[row];
    if (at->id == id) {
        return false;
    }
    return true;
}
extern "C" bool f_DllContest_00012780(Unk_Work* work) {
    return IsOther(work->rows, work->row, work->ids[work->slot]);
}
