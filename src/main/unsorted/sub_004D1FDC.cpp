// file: src/main/unsorted/sub_004D1FDC__0x004D1FDC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x004D1FDC sub_004D1FDC
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_00176E84(void* pokemon, u32 part);
extern "C" bool sub_004D1FDC(void* self) {
    sub_00168E3C(self);
    bool value = sub_00176E84(self, 1)[0x1B] != 0;
    sub_00168DCC(self);
    return value;
}
