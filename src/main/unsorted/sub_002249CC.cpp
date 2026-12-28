// file: src/main/unsorted/sub_002249CC__0x002249CC.cpp
// The same code as 0x0022497C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x002249CC sub_002249CC
struct Bytes { u8 pad_0[0xc]; u8* data; u32 size; u32 unk_14; u32 start; u8* Data() { return data + start; } u32 Size() { return size; } };
extern "C" void sub_0022488C(void* me, u8* data, u32 size);
extern "C" u32 sub_002249CC(void* me, Bytes* bytes) {
    sub_0022488C(me, bytes->Data(), bytes->Size());
    return 0;
}
