// file: src/main/unsorted/sub_004AF7EC__0x004AF7EC.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x004AF7EC sub_004AF7EC
struct Unk_TypeName {
    u32 unk_0;
    const wchar_t* m_text;
};
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AF7EC(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = L"DynamicGathering";
    return sub_0017F378(name->m_text, expected);
}
