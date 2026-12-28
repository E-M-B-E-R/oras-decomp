// file: src/main/unsorted/sub_0041E454__0x0041E454.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0041E454 sub_0041E454
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void* sub_0011CA2C(void* memory, void* heap, u32 kind, u32 mode);
struct Unk_Owner { u8 pad_0[0x14]; void* file; };
extern "C" void sub_0041E454(Unk_Owner* me, void* heap, u32 mode) {
    void* file = sub_001235A8(0x78, heap);
    if (file != 0) {
        file = sub_0011CA2C(file, heap, 0x5C, mode);
    }
    me->file = file;
}
