// file: src/main/unsorted/sub_003B7660__0x003B7660.cpp
// The same shape as 0x003B754C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003B7660 sub_003B7660
struct Unk_Files { u8 pad_0[0x48]; void* messages; u8 pad_4C[0x14]; u32 id; };
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void* sub_0011EA50(void* memory, void* name, u32 id, void* heap, u32 mode, u32 flags);
extern "C" Unk_Files* data_00617A68;
extern "C" void* sub_003B7660(u32 mode, void* heap) {
    void* memory = sub_001235A8(0x28, heap);
    if (memory != 0) {
        memory = sub_0011EA50(memory, data_00617A68->messages, data_00617A68->id, heap, mode, 5);
    }
    return memory;
}
