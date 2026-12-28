// file: src/main/unsorted/sub_004AF8CC__0x004AF8CC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AF8CC sub_004AF8CC
struct Unk_TypeName { u32 unk_0; const wchar_t* m_name; };
extern "C" const wchar_t data_00598738[];
extern "C" bool sub_0017F378(const wchar_t* a, const wchar_t* b);
static inline bool Is(const wchar_t* name, const Unk_TypeName* type) {
    return sub_0017F378(type->m_name, name);
}
extern "C" bool sub_004AF8CC(void* self, const Unk_TypeName* type) {
    if (Is(L"DynamicGathering", type) || Is(data_00598738, type)) {
        return true;
    }
    return false;
}
