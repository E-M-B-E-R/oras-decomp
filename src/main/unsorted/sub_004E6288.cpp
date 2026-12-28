// file: src/main/unsorted/sub_004E6288__0x004E6288.cpp
// The same shape as 0x004E6218 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E6288 sub_004E6288
struct Unk_Kind { u8 pad_0[0xE]; u8 kind; };
extern "C" u32 sub_004E6288(const Unk_Kind* self) {
    switch (self->kind) {
    case 0: return 0;
    case 1: return 1;
    default: return 2;
    }
}
