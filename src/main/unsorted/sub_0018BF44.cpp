// file: src/main/unsorted/sub_0018BF44__0x0018BF44.cpp
// The same shape as 0x0017F058 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0018BF44 sub_0018BF44
struct Unk_Globals {
    u8 unk_0[0xD];
    u8 ready;
    u8 unk_E[0x86];
    void* key;
};
struct Unk_Found {
    u32 unk_0[3];
    u32 value;
};
extern "C" Unk_Globals data_006124E0;
extern "C" u32 data_0066AB78;
extern "C" u32* sub_00188828(void* key);
extern "C" Unk_Found* sub_001712AC(void* table, u32 kind, u32 id);
static inline u32 GetId() {
    return data_006124E0.ready != 0 ? *sub_00188828(data_006124E0.key) : 0;
}
extern "C" u32 sub_0018BF44() {
    Unk_Found* found = sub_001712AC(&data_0066AB78, 1, GetId());
    return found != 0 ? found->value : 0;
}
