// file: src/main/unsorted/sub_004EDC68__0x004EDC68.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004EDC68 sub_004EDC68
struct Unk_Text { u32 unk_0; const u16* m_text; u32 m_bytes; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u16 sub_004EDC68(const Unk_Text* text, u32 index) {
    if (index >= text->m_bytes / 2) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return text->m_text[index];
}
