// file: src/main/unsorted/sub_004EDCA0__0x004EDCA0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004EDCA0 sub_004EDCA0
struct Unk_Text { u8 unk_0[0xC]; const u16* m_text; u32 m_bytes; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u16 sub_004EDCA0(const Unk_Text* text, u32 index) {
    if (index >= text->m_bytes / 2) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return text->m_text[index];
}
