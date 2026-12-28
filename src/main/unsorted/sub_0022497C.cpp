// file: src/main/unsorted/sub_0022497C__0x0022497C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x0022497C sub_0022497C
struct Bytes { u8 pad_0[0xc]; u8* data; u32 size; u32 unk_14; u32 start; u8* Data() { return data + start; } u32 Size() { return size; } };
extern "C" void sub_0022488C(void* me, u8* data, u32 size);
extern "C" u32 sub_0022497C(void* me, Bytes* bytes) {
    sub_0022488C(me, bytes->Data(), bytes->Size());
    return 0;
}
