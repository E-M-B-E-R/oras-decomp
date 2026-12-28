// file: src/main/unsorted/sub_00250A7C__0x00250A7C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x00250A7C sub_00250A7C
extern "C" void sub_00250BDC(void* reader, void* message);
extern "C" void sub_00219568(void* reader, void* text);
extern "C" void sub_00250A7C(u8* me, void* reader) {
    sub_00250BDC(reader, me);
    sub_00219568(reader, me + 0x38);
}
