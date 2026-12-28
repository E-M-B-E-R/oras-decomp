// file: src/main/unsorted/sub_0041EAA4__0x0041EAA4.cpp
// The same shape as 0x0041E454 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0041EAA4 sub_0041EAA4
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void* sub_0011CA2C(void* memory, void* heap, u32 kind, u32 mode);
struct Unk_Owner { u8 pad_0[0x18]; void* file; };
extern "C" void sub_0041EAA4(Unk_Owner* me, void* heap, u32 mode) {
    void* file = sub_001235A8(0x78, heap);
    if (file != 0) {
        file = sub_0011CA2C(file, heap, 0x5B, mode);
    }
    me->file = file;
}
