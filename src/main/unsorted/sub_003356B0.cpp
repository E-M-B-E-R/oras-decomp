// file: src/main/unsorted/sub_003356B0__0x003356B0.cpp
// The same code as 0x00333DC4, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003356B0 sub_003356B0
struct Unk_Owner { u8 pad_0[0xC]; u32 unk_C; };
extern "C" u32 sub_001242E0(u32* part);
extern "C" bool sub_003356B0(Unk_Owner* self) {
    if (sub_001242E0(&self->unk_C) != 0) {
        return false;
    }
    return true;
}
