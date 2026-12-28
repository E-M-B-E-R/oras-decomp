// file: src/main/unsorted/sub_004B1428__0x004B1428.cpp
// The same code as 0x004B130C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004B1428 sub_004B1428
extern "C" const char data_00598EE8[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 a3);
struct Id { u32 index : 22; u32 kind : 10; u32 Index() const { return index; } };
struct Shape { u8 pad_0[0x58]; Id id; };
extern "C" Id sub_004B1428(const Shape* me) {
    Id id = me->id;
    u32 index = id.index;
    if (index == 0) {
        sub_001788F4(data_00598EE8, 0xd8, 0xA000001D, 0);
        Id none = { 0 };
        return none;
    }
    return id;
}
