// file: src/main/unsorted/sub_0049A2FC__0x0049A2FC.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x0049A2FC sub_0049A2FC
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Entry {
    u8 bytes[88];
};
struct Unk_Queue {
    u8 unk_0[0x12F0];
    Unk_Entry entries[32];
    s8 head;
    s8 count;
};
extern "C" Unk_Entry* sub_0049A2FC(Unk_Queue* queue) {
    if (queue->count < 32) {
        Unk_Entry* entry = &queue->entries[(queue->head + queue->count) % 32];
        queue->count++;
        return entry;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
