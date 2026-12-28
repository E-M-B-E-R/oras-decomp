// file: src/main/unsorted/sub_00391414__0x00391414.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x00391414 sub_00391414
extern "C" void sub_002FFAAC(void* ptr);
struct Block { u32 unk_0; void* data; ~Block() { sub_002FFAAC(data); } void operator delete(void* p) { sub_002FFAAC(p); } };
struct Owner { u8 pad_0[0xc]; Block* block; };
extern "C" void sub_00391414(Owner* me) {
    delete me->block;
}
