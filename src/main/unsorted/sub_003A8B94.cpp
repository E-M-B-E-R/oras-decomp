// file: src/main/unsorted/sub_003A8B94__0x003A8B94.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x003A8B94 sub_003A8B94 set=fpreg
struct Unk_Row { f32 x, y, z, w; };
struct Unk_RowMatrix { Unk_Row rows[3]; };
extern "C" void sub_003A8B94(Unk_RowMatrix* to, const Unk_RowMatrix* from) {
    to->rows[0] = from->rows[0];
    to->rows[1] = from->rows[1];
    to->rows[2] = from->rows[2];
}
