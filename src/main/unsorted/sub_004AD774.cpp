// file: src/main/unsorted/sub_004AD774__0x004AD774.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x004AD774 sub_004AD774
struct Unk_TypeName {
    u32 unk_0;
    const wchar_t* m_text;
};
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AD9BC(void* self, const Unk_TypeName* name);
static bool Is(const Unk_TypeName& name, const wchar_t* text) {
    return sub_0017F378(name.m_text, text);
}
extern "C" bool sub_004AD774(void* self, const Unk_TypeName* name) {
    return Is(*name, L"TextMessage") || sub_004AD9BC(self, name);
}
