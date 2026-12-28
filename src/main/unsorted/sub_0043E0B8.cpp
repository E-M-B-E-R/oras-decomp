// file: src/main/unsorted/sub_0043E0B8__0x0043E0B8.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x0043E0B8 sub_0043E0B8
struct Unk_Part {
    u8 unk_0[0x50];
    u32 changed : 8;
    u32 low : 8;
    u32 kind : 4;
    u32 high : 12;
    u8 unk_54[8];
    u32 first : 5;
    u32 number : 8;
    u32 last : 19;
};
extern "C" void sub_0043E0B8(Unk_Part* part, u32 number) {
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
