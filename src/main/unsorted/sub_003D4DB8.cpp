// file: src/main/unsorted/sub_003D4DB8.cpp
#include "types.h"

// Picks the message set by whether the flag is set and keeps the work the
// callee answers for the given argument; names and types are guesses.
extern "C" const u8 data_00587260[];
extern "C" const u8 data_00587420[];

u32 sub_0010E060(u32 arg);

struct Unk_EventGameClear {
    u8 pad_0[0x18];
    const u8* m_table;  // +0x18
    u8 pad_1c[0x38];
    u32 m_work;         // +0x54
    u8 pad_58[0x18];
    u8 m_flag;          // +0x70
};

//! 0x003D4DB8 sub_003D4DB8
void sub_003D4DB8(Unk_EventGameClear* self, u32 arg) {
    self->m_table = self->m_flag == 0 ? data_00587420 : data_00587260;
    self->m_work = sub_0010E060(arg);
}
