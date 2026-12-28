// file: src/main/unsorted/sub_004D38E0__0x004D38E0.cpp
// The same code as 0x003B63DC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004D38E0 sub_004D38E0
extern "C" void sub_0011F074(u32 a, u32 b, u32 c);
struct Unk_Table { u32 entries[6]; };
extern "C" u32 sub_004D38E0(const Unk_Table* self, u32 index) {
    if (index < 6) {
        return self->entries[index];
    }
    sub_0011F074(0, 0, 0);
    return 0;
}
