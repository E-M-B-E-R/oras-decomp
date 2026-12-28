// file: src/main/unsorted/sub_001C9E48__0x001C9E48.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x001C9E48 sub_001C9E48
struct Unk_Row {
    u32 unk_0;
    u32 key;
    u8 used;
};
struct Unk_Setup {
    u32 unk_0[4];
    u32 count;
};
extern "C" Unk_Setup data_005F63FC;
extern "C" Unk_Row data_00631224[];
extern "C" void sub_001C9E48(u32 key) {
    u32 count = data_005F63FC.count;
    for (u32 i = 1; i < count; i++) {
        if (data_00631224[i].key == key) {
            data_00631224[i].used = 0;
            return;
        }
    }
}
