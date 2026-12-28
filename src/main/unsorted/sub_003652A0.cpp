// file: src/main/unsorted/sub_003652A0__0x003652A0.cpp
#include "types.h"
// Parameter names are guesses.
//! 0x003652A0 sub_003652A0
extern "C" u32 sub_0016B670(void* target, u32 id);
extern "C" void sub_0011DA70(void* target, u32 id, u32 value);
extern "C" void sub_003652A0(void* me, void* target, u32 id, u32 value) {
    if (sub_0016B670(target, id) != 0) { sub_0011DA70(target, id, value); }
}
