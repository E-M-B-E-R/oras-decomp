// file: src/main/unsorted/sub_0029907C__0x0029907C.cpp
// The same shape as 0x00299064 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0029907C sub_0029907C
struct Unk_Text { u8 pad_0[0x18]; u8 string[4]; };
extern "C" void sub_0018BEA0(void* string, const wchar_t* format, u32 value);
extern "C" void sub_0029907C(Unk_Text* self, u32 value) { sub_0018BEA0(self->string, L"%u", value); }
