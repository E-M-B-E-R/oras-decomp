// file: src/main/unsorted/sub_004AFF60__0x004AFF60.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004AFF60 sub_004AFF60
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AFF60(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = L"AuthenticationInfo";
    return sub_0017F378(name->m_text, expected);
}
