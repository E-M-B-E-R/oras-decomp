// file: src/main/unsorted/sub_0036549C__0x0036549C.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0036549C sub_0036549C
extern "C" u32 sub_0016B670(void* target, u32 id);
extern "C" void sub_00111AF4(void* target, u32 id, f32 value);
extern "C" void sub_0036549C(void* me, void* target, u32 id, u32 value) {
    if (sub_0016B670(target, id) != 0) {
        sub_00111AF4(target, id, static_cast<f32>(value));
    }
}
