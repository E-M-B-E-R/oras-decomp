// file: src/main/unsorted/sub_004B0B48__0x004B0B48.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x004B0B48 sub_004B0B48
struct Unk_TypeName {
    u32 unk_0;
    const wchar_t* m_text;
};
extern "C" const wchar_t data_00598580[];  // "SubscriptionData"
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004B2010(void* self, const Unk_TypeName* name);
static bool Is(const Unk_TypeName& name, const wchar_t* text) {
    return sub_0017F378(name.m_text, text);
}
static bool IsSubscription(void* self, const Unk_TypeName* name) {
    return Is(*name, data_00598580) || sub_004B2010(self, name);
}
extern "C" bool sub_004B0B48(void* self, const Unk_TypeName* name) {
    return Is(*name, L"ActivePlayerSubscriptionData") || IsSubscription(self, name);
}
