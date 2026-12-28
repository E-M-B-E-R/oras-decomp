// file: src/main/unsorted/f_DllKawaigari_000119E8__DllKawaigari_0x000119E8.cpp
// The same code as DllKawaigari:0x00003B7C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllKawaigari:0x000119E8 f_DllKawaigari_000119E8
struct Unk_Hand {
    u8 unk_0[0x4F2];
    s8 finger;
    u8 unk_4F3[0x1D];
    s32 middle;
    u8 unk_514[8];
    s32 at;
    u8 unk_520[0x14];
    s32 low;
    s32 high;
    u8 unk_53C[0x2C];
    s32 row;
    s32 rowAt;
    u8 unk_570[0x18];
    s32 rowLow;
    u8 unk_58C[0x14];
    s32 rowHigh;
};
static void Place(Unk_Hand* hand, s8 finger) {
    if (finger >= 0) {
        s32 low = hand->rowLow;
        s32 high = hand->rowHigh;
        hand->at = hand->rowAt;
        hand->low = low;
        hand->high = high;
    } else {
        s32 middle = hand->middle;
        hand->at = middle;
        hand->low = middle - 4;
        hand->high = middle + 4;
    }
}
extern "C" u32 f_DllKawaigari_000119E8(Unk_Hand* a, Unk_Hand* b) {
    s8 fingerA = a->finger;
    s8 fingerB = b->finger;
    s32 rowA = a->row;
    s32 rowB = b->row;
    if (fingerA >= 0 && fingerB >= 0) {
        s32 way = rowA - rowB;
        if (way < 0) {
            way = -way;
        }
        if (way >= 3) {
            fingerB = -1;
            fingerA = -1;
        }
    }
    if (rowA > 12) {
        fingerA = -1;
    }
    if (rowB > 12) {
        fingerB = -1;
    }
    Place(a, fingerA);
    Place(b, fingerB);
    return 0;
}
