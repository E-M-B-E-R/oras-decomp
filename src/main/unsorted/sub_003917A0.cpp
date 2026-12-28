// file: src/main/unsorted/sub_003917A0__0x003917A0.cpp
// The same code as 0x00391414, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x003917A0 sub_003917A0
extern "C" void sub_002FFAAC(void* ptr);
struct Block { u32 unk_0; void* data; ~Block() { sub_002FFAAC(data); } void operator delete(void* p) { sub_002FFAAC(p); } };
struct Owner { u8 pad_0[0xc]; Block* block; };
extern "C" void sub_003917A0(Owner* me) {
    delete me->block;
}
