// file: src/main/unsorted/sub_002990B0__0x002990B0.cpp
// The same shape as 0x00299034 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002990B0 sub_002990B0
struct Unk_Text2 { u32 unk_0; u32 unk_4; };
struct Unk_Texts2 { u8 pad_0[0x28]; Unk_Text2 text; };
extern "C" void sub_0018BEA0(Unk_Text2* text, const wchar_t* format, u32 value);
extern "C" void sub_002990B0(Unk_Texts2* self, const u32* value) { sub_0018BEA0(&self->text, L"%u", *value); }
