// file: src/main/unsorted/sub_004AD544__0x004AD544.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004AD544 sub_004AD544
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AD544(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = L"GameSession";
    return sub_0017F378(name->m_text, expected);
}
