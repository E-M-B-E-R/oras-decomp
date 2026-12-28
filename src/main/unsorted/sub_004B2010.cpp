// file: src/main/unsorted/sub_004B2010__0x004B2010.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x004B2010 sub_004B2010
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" const wchar_t data_0059EB88[];
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004B2010(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = data_0059EB88;
    return sub_0017F378(name->m_text, expected);
}
