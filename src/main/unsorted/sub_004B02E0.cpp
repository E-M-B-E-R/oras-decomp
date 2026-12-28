// file: src/main/unsorted/sub_004B02E0__0x004B02E0.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x004B02E0 sub_004B02E0
struct Unk_TypeName {
    u32 unk_0;
    const wchar_t* m_text;
};
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AC900(void* self, const Unk_TypeName* name);
static bool Is(const Unk_TypeName& name, const wchar_t* text) {
    return sub_0017F378(name.m_text, text);
}
extern "C" bool sub_004B02E0(void* self, const Unk_TypeName* name) {
    return Is(*name, L"PersistentGathering") || sub_004AC900(self, name);
}
