// file: src/main/unsorted/sub_0016AC80__0x0016AC80.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x0016AC80 sub_0016AC80
struct Unk_Part { u8 pad_0[0x22]; u8 kind; };
struct Unk_PartOwner { u8 pad_0[0x94]; Unk_Part* part; };
extern "C" bool sub_0016AC80(const Unk_PartOwner* self) { return self->part != 0 && self->part->kind != 5; }
