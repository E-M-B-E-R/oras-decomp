// file: src/main/unsorted/sub_003D7D54__0x003D7D54.cpp
#include "types.h"
// All names are guesses.
struct Unk_FieldMenuWork {
    u8 pad_0[0x18];
    u32 m_18;
};
struct Unk_FieldMenuOwner {
    u8 pad_0[0x1e4];
    Unk_FieldMenuWork* m_work;
};
struct Unk_FieldMenuSystem {
    u8 pad_0[0x1c];
    Unk_FieldMenuOwner* m_owner;
};
//! 0x003D7D54 sub_003D7D54
static void Reset(Unk_FieldMenuOwner* owner, u32 value) {
    owner->m_work->m_18 = value;
}
void sub_003D7D54(void* self, Unk_FieldMenuSystem* system) {
    Reset(system->m_owner, 0);
}
