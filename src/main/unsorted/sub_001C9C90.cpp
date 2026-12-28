// file: src/main/unsorted/sub_001C9C90__0x001C9C90.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x001C9C90 sub_001C9C90
struct Unk_Row {
    u32 unk_0;
    u32 key;
    u8 used;
};
struct Unk_Setup {
    u32 unk_0[3];
    u32 count;
};
extern "C" Unk_Setup data_005F66A0;
extern "C" Unk_Row data_006344B4[];
extern "C" void sub_001C9C90(u32 key) {
    u32 count = data_005F66A0.count;
    for (u32 i = 1; i < count; i++) {
        if (data_006344B4[i].key == key) {
            data_006344B4[i].used = 0;
            return;
        }
    }
}
