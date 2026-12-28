// file: src/main/unsorted/sub_0033C4BC__0x0033C4BC.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x0033C4BC sub_0033C4BC
struct Unk_Row20 { u32 m_id; u32 unk_4[4]; };
struct Unk_RowOwner { u8 pad_0[0x10]; void* m_target; };
extern "C" const Unk_Row20 data_00580400[];
extern "C" void sub_0034B038(void* target, u32 id, u32 a2, u32 a3);
extern "C" void sub_0033C4BC(Unk_RowOwner* self, u32 index, u32 a2, u32 a3) {
    sub_0034B038(self->m_target, data_00580400[index].m_id, a2, a3);
}
