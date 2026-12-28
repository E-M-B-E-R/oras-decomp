// file: src/main/unsorted/f_DllContest_000124A8__DllContest_0x000124A8.cpp
// Type and field names below are guesses.
#include "types.h"

//! DllContest:0x000124A8 f_DllContest_000124A8
struct Unk_Row {
    u16 unk_0;
    u16 id;
    u32 unk_4[5];
};
struct Unk_Work {
    u8 unk_0[0x14];
    Unk_Row* rows;
    u8 unk_18[0x10];
    u16 ids[4];
    u32 slot;
    u32 row;
};
static bool IsRow(const Unk_Row* rows, u32 row, u16 id) {
    const Unk_Row* at = &rows[row];
    return at->id == id;
}
extern "C" bool f_DllContest_000124A8(Unk_Work* work) {
    return IsRow(work->rows, work->row, work->ids[work->slot]);
}
