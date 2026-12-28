// file: src/main/unsorted/sub_004D3464__0x004D3464.cpp
// The same code as 0x004D2E1C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004D3464 sub_004D3464
struct Window { u8 pad_0[0xc]; void* pane; };
extern "C" u32 sub_004D24E0(void* pane);
extern "C" bool sub_004D3464(Window* me) {
    return (u8)sub_004D24E0(me->pane) != 0;
}
