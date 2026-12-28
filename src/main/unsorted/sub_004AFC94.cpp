// file: src/main/unsorted/sub_004AFC94__0x004AFC94.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AFC94 sub_004AFC94
struct Unk_TypeName { u32 unk_0; const wchar_t* m_text; };
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);
extern "C" const wchar_t data_00598580[]; // L"SubscriptionData"
extern "C" bool sub_004B2010(void* self, const Unk_TypeName* name);
static bool Is(const Unk_TypeName& name, const wchar_t* text) {
    return sub_0017F378(name.m_text, text);
}
extern "C" bool sub_004AFC94(void* self, const Unk_TypeName* name) {
    return Is(*name, data_00598580) || sub_004B2010(self, name);
}
