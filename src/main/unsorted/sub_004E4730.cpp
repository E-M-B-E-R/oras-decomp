// file: src/main/unsorted/sub_004E4730__0x004E4730.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x004E4730 sub_004E4730
struct Unk_Counts {
    u8 unk_0[0x40];
    u32 a, b, c, d, e;
};
extern "C" bool sub_004E4730(Unk_Counts* counts) {
    return counts->a != 0 || counts->b != 0 || counts->c != 0 || counts->d != 0 || counts->e != 0;
}
