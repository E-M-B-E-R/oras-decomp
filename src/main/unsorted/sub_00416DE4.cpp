// file: src/main/unsorted/sub_00416DE4__0x00416DE4.cpp
// The same shape as 0x00409D48 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x00416DE4 sub_00416DE4 set=fpreg
extern "C" u32 sub_001003E8(const wchar_t* text);
struct Name { u8 pad_0[0x20]; const wchar_t* text; };
extern "C" void sub_00416DE4(void* memory, const wchar_t* text) {
    Name* me = static_cast<Name*>(memory);
    if (text != 0 && sub_001003E8(text) < 0x2c) {
        me->text = text;
    } else {
        me->text = L"";
    }
}
