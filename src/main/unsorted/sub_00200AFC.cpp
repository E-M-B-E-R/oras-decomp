// file: src/main/unsorted/sub_00200AFC__0x00200AFC.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x00200AFC sub_00200AFC
extern "C" void sub_0012FF84(void* me);
extern "C" void sub_0012FF68(void* me);
extern "C" void* sub_00200AFC(void* me, u32 kind) {
    if (kind != 0) {
        sub_0012FF84(me);
    } else {
        sub_0012FF68(me);
    }
    return me;
}
