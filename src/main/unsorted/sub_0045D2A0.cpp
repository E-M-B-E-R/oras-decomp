// file: src/main/unsorted/sub_0045D2A0__0x0045D2A0.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x0045D2A0 sub_0045D2A0
struct Unk_Slot { u8 pad_0[0x1ec]; s32 id; };
extern "C" bool sub_0045D2A0(const Unk_Slot* self) { return self->id != -1; }
