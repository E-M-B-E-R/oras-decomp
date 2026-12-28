// file: src/main/unsorted/sub_003B754C__0x003B754C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x003B754C sub_003B754C
struct Unk_Files { u8 pad_0[0x48]; void* messages; u8 pad_4C[0x18]; u32 id; };
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void* sub_0011EA50(void* memory, void* name, u32 id, void* heap, u32 mode, u32 flags);
extern "C" Unk_Files* data_00617A68;
extern "C" void* sub_003B754C(u32 mode, void* heap) {
    void* memory = sub_001235A8(0x28, heap);
    if (memory != 0) {
        memory = sub_0011EA50(memory, data_00617A68->messages, data_00617A68->id, heap, mode, 5);
    }
    return memory;
}
