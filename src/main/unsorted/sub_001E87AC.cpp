// file: src/main/unsorted/sub_001E87AC__0x001E87AC.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x001E87AC sub_001E87AC
struct Unk_Mode { u8 pad_0[0x199]; u8 mode; };
extern "C" bool sub_001E87AC(const Unk_Mode* self) { return self->mode == 1 || self->mode == 2; }
