// file: src/main/unsorted/sub_00299064__0x00299064.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x00299064 sub_00299064
struct Unk_Text { u8 pad_0[0x20]; u8 string[4]; };
extern "C" void sub_0018BEA0(void* string, const wchar_t* format, u32 value);
extern "C" void sub_00299064(Unk_Text* self, u32 value) { sub_0018BEA0(self->string, L"%u", value); }
