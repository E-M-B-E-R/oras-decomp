// file: src/main/unsorted/sub_004AFBB0__0x004AFBB0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AFBB0 sub_004AFBB0
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" bool sub_004AFBB0(void* self, const Unk_TypeName* name) {
    const wchar_t* expected = L"SubscriptionData";
    return sub_0017F378(name->m_text, expected);
}
