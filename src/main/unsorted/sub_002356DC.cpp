// file: src/main/unsorted/sub_002356DC__0x002356DC.cpp
// The same shape as 0x002356B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002356DC sub_002356DC
struct Unk_Table { const void* m_rows; u32 m_count; };
struct Unk_Setup { u32 m_kind; Unk_Table m_table; };
struct Unk_Owner { u8 unk_0[0x6C]; void* m_user; };
extern "C" const u8 data_0059CFB8[];
static void SetUser(Unk_Owner* owner, void* user) { owner->m_user = user; }
static void SetKind(Unk_Setup* setup, u32 kind) { setup->m_kind = kind; }
static void Fill(Unk_Table* table, u32 count, const void* rows) {
    table->m_rows = rows;
    table->m_count = count;
}
extern "C" void sub_002356DC(Unk_Setup* setup, Unk_Owner* owner, void* user) {
    SetUser(owner, user);
    SetKind(setup, 0x10001);
    Fill(&setup->m_table, 0x6F, data_0059CFB8);
}
