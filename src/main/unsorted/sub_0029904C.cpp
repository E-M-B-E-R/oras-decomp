// file: src/main/unsorted/sub_0029904C__0x0029904C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x0029904C sub_0029904C
struct Unk_Text { u32 unk_0; u32 unk_4; };
struct Unk_Texts { u32 unk_0; Unk_Text* texts; };
extern "C" void sub_0018BEA0(Unk_Text* text, const wchar_t* format, u32 value);
extern "C" void sub_0029904C(Unk_Texts* self, u32 at, u32 value) { sub_0018BEA0(&self->texts[at], L"%u", value); }
