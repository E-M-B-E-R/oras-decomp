// file: src/main/unsorted/sub_0043DD24__0x0043DD24.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x0043DD24 sub_0043DD24
struct Unk_Part {
    u8 unk_0[0x50];
    u32 low : 8;
    u32 changed : 8;
    u32 kind : 4;
    u32 high : 12;
    u8 unk_54[8];
    u32 first : 13;
    u32 number : 8;
    u32 last : 11;
};
extern "C" void sub_0043DD24(Unk_Part* part, u32 number) {
    part->number = number;
    if (number >= 0x25 && number <= 0x49) {
        if (part->kind == 1) {
            part->changed = 0;
        } else {
            part->changed = 1;
        }
    } else {
        part->changed = number;
    }
}
