// file: src/main/unsorted/sub_00299034__0x00299034.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x00299034 sub_00299034
struct Unk_Text2 { u32 unk_0; u32 unk_4; };
struct Unk_Texts2 { u8 pad_0[0x10]; Unk_Text2 text; };
extern "C" void sub_0018BEA0(Unk_Text2* text, const wchar_t* format, u32 value);
extern "C" void sub_00299034(Unk_Texts2* self, const u32* value) { sub_0018BEA0(&self->text, L"%u", *value); }
