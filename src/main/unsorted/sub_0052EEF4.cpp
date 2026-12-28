// file: src/main/unsorted/sub_0052EEF4__0x0052EEF4.cpp
// The same code as 0x0052ECF0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052EEF4 sub_0052EEF4
struct Unk_Cell { u8 pad_0[0x80]; u32 unk_80; };
extern const char data_00599394[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 error, u32 extra);
extern "C" bool sub_0052EEF4(void* self, Unk_Cell* cell, const u32* key) {
    if (key == &cell->unk_80) {
        return false;
    }
    if (key == 0) {
        return true;
    }
    sub_001788F4(data_00599394, 0x105, 0xE0000016, 0);
    return false;
}
