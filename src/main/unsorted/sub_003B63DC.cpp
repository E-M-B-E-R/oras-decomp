// file: src/main/unsorted/sub_003B63DC__0x003B63DC.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x003B63DC sub_003B63DC
extern "C" void sub_0011F074(u32 a, u32 b, u32 c);
struct Unk_Table { u32 entries[6]; };
extern "C" u32 sub_003B63DC(const Unk_Table* self, u32 index) {
    if (index < 6) {
        return self->entries[index];
    }
    sub_0011F074(0, 0, 0);
    return 0;
}
