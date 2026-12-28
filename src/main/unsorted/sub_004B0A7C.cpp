// file: src/main/unsorted/sub_004B0A7C__0x004B0A7C.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x004B0A7C sub_004B0A7C
struct Unk_TypeName {
    u32 unk_0;
    const wchar_t* m_text;
};
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004B0A7C(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = L"ActivePlayerSubscriptionData";
    return sub_0017F378(name->m_text, expected);
}
