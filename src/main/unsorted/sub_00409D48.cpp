// file: src/main/unsorted/sub_00409D48__0x00409D48.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x00409D48 sub_00409D48 set=fpreg
extern "C" u32 sub_001003E8(const wchar_t* text);
struct Name { u8 pad_0[0x20]; const wchar_t* text; };
extern "C" void sub_00409D48(void* memory, const wchar_t* text) {
    Name* me = static_cast<Name*>(memory);
    if (text != 0 && sub_001003E8(text) < 0x2c) {
        me->text = text;
    } else {
        me->text = L"";
    }
}
