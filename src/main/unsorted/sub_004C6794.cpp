// file: src/main/unsorted/sub_004C6794__0x004C6794.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x004C6794 sub_004C6794 set=fpreg
struct Unk_Entry {
    void* file;
    u32 unk_4;
};
struct Unk_Table {
    u8 pad_0[0x1C];
    Unk_Entry* entries;
};
extern "C" u32 sub_004C8B14(void* file);
extern "C" void sub_0014E380();
extern "C" void* sub_0010E080();
extern "C" void* sub_004C810C(void* owner, u32 at);
extern "C" u32 sub_004C79F8(void* data);
extern "C" u32 sub_004C794C(void* data);
extern "C" u32 sub_004C7974(void* data);
extern "C" u32 sub_004C89BC(void* file, u32 a1, u32 a2, u32 a3);
extern "C" u32 sub_004C6794(Unk_Table* table, u32 at, u32 a2) {
    u32 kind = a2;
    void* file = table->entries[at].file;
    u32 ready = sub_004C8B14(file);
    u32 result = 0;
    if (ready != 0) {
        sub_0014E380();
        void* data = sub_004C810C(sub_0010E080(), 0);
        if (sub_004C79F8(data) != 0) {
            result = sub_004C794C(data);
            return sub_004C89BC(file, result, sub_004C7974(data), kind);
        }
    }
    return result;
}
