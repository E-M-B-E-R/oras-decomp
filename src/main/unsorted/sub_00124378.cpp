// file: src/main/unsorted/sub_00124378__0x00124378.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x00124378 sub_00124378
extern "C" u32 sub_00133018();
extern "C" void sub_0016037C(u32 result);
extern "C" void sub_00124378() { u32 result = sub_00133018(); u32 failed = result >> 31; if (failed != 0) { sub_0016037C(result); } }
