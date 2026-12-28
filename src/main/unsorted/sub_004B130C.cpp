// file: src/main/unsorted/sub_004B130C__0x004B130C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x004B130C sub_004B130C
extern "C" const char data_00598EE8[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 a3);
struct Id { u32 index : 22; u32 kind : 10; u32 Index() const { return index; } };
struct Shape { u8 pad_0[0x58]; Id id; };
extern "C" Id sub_004B130C(const Shape* me) {
    Id id = me->id;
    u32 index = id.index;
    if (index == 0) {
        sub_001788F4(data_00598EE8, 0xd8, 0xA000001D, 0);
        Id none = { 0 };
        return none;
    }
    return id;
}
