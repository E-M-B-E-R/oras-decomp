// file: src/main/unsorted/sub_0052EFF4__0x0052EFF4.cpp
// The same code as 0x0052EDF0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052EFF4 sub_0052EFF4 set=fpreg
struct Unk_Entry {
    u8 unk_0[0x10];
    u32 unk_10;
};
struct Unk_List {
    u32 m_count;
    Unk_Entry** m_entries;
    Unk_Entry* Get(u32 index) { if (index >= m_count) { return 0; } return m_entries[index]; }
};
struct Unk_Global {
    u32 unk_0[2];
    Unk_List** m_all;
    Unk_List* m_one;
    Unk_List*& Get();
};
extern "C" u32 sub_00171F48();
inline Unk_List*& Unk_Global::Get() {
    u32 index = sub_00171F48();
    return index == 0 ? m_one : m_all[index];
}
struct Unk_Message {
    u8 unk_0[0x58];
    u32 unk_58;
    u8 unk_5C[0x24];
    u32 unk_80;
};
struct Unk_Found {
    u8 unk_0[0x14];
    void* unk_14;
};
extern "C" Unk_Global data_006699D4;
static inline Unk_Entry* Find(u32 index) { return data_006699D4.Get()->Get(index); }
extern "C" Unk_Found* sub_0056DEEC(void* map, const u8& key);
extern "C" void sub_00217E14(void* to, Unk_Message* message, void* data, u32 on, u32 a, u32 b);
static void Send(Unk_Message* message, u32 b, u32 a) {
    Unk_Entry* entry = Find(message->unk_58 >> 22);
    sub_00217E14(sub_0056DEEC(&entry->unk_10, 1)->unk_14, message, &message->unk_80, 1, a, b);
}

extern "C" void sub_0052EFF4(void* self, Unk_Message* message, u32 a, u32 b) {
    Send(message, b, a);
}
