// file: src/main/unsorted/sub_004A0EE0__0x004A0EE0.cpp
// The same shape as 0x0049A2FC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004A0EE0 sub_004A0EE0
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Entry {
    u8 bytes[88];
};
struct Unk_Queue {
    u8 unk_0[0x145C];
    Unk_Entry entries[32];
    s8 head;
    s8 count;
};
extern "C" Unk_Entry* sub_004A0EE0(Unk_Queue* queue) {
    if (queue->count < 32) {
        Unk_Entry* entry = &queue->entries[(queue->head + queue->count) % 32];
        queue->count++;
        return entry;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
