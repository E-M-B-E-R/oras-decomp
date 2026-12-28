// file: src/main/unsorted/sub_004AC900__0x004AC900.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x004AC900 sub_004AC900
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" const wchar_t data_00598738[];
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AC900(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = data_00598738;
    return sub_0017F378(name->m_text, expected);
}
