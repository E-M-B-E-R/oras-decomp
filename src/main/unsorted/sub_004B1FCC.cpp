// file: src/main/unsorted/sub_004B1FCC__0x004B1FCC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004B1FCC sub_004B1FCC
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004B1FCC(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = L"Data";
    return sub_0017F378(name->m_text, expected);
}
