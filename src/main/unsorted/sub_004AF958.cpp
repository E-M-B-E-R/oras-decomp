// file: src/main/unsorted/sub_004AF958__0x004AF958.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AF958 sub_004AF958
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AF958(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = L"MatchmakeSession";
    return sub_0017F378(name->m_text, expected);
}
