// file: src/main/unsorted/sub_00299094__0x00299094.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x00299094 sub_00299094
struct Unk_Text { u32 unk_0; u32 unk_4; };
struct Unk_Texts { u32 unk_0; Unk_Text* texts; };
extern "C" void sub_0018BEA0(Unk_Text* text, const wchar_t* format, u32 first, u32 second);
extern "C" void sub_00299094(Unk_Texts* self, u32 at, u32 first, u32 second) {
    sub_0018BEA0(&self->texts[at], L"%u,%u", first, second);
}
