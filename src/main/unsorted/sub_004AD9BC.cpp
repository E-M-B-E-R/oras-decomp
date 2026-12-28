// file: src/main/unsorted/sub_004AD9BC__0x004AD9BC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AD9BC sub_004AD9BC
struct Unk_TypeName { u32 unk_0; const wchar_t* m_name; };
extern "C" const wchar_t data_0059EB88[];
extern "C" bool sub_0017F378(const wchar_t* a, const wchar_t* b);
static inline bool Is(const wchar_t* name, const Unk_TypeName* type) {
    return sub_0017F378(type->m_name, name);
}
extern "C" bool sub_004AD9BC(void* self, const Unk_TypeName* type) {
    if (Is(L"UserMessage", type) || Is(data_0059EB88, type)) {
        return true;
    }
    return false;
}
