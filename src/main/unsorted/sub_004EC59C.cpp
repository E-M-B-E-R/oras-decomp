// file: src/main/unsorted/sub_004EC59C__0x004EC59C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004EC59C sub_004EC59C
struct Unk_Text { u8 unk_0[0x18]; const u16* m_text; u32 m_bytes; };
extern "C" void sub_0014EA9C(u32, u32, u32);
static inline u16 At(const Unk_Text* text, u32 index) {
    if (index >= text->m_bytes / 2) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return text->m_text[index];
}
extern "C" bool sub_004EC59C(const Unk_Text* text, u32 index) {
    return At(text, index) != 0;
}
