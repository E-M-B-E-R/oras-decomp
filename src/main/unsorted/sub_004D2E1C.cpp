// file: src/main/unsorted/sub_004D2E1C__0x004D2E1C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x004D2E1C sub_004D2E1C
struct Window { u8 pad_0[0xc]; void* pane; };
extern "C" u32 sub_004D1534(void* pane);
extern "C" bool sub_004D2E1C(Window* me) {
    return (u8)sub_004D1534(me->pane) != 0;
}
