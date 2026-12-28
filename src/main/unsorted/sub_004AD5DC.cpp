// file: src/main/unsorted/sub_004AD5DC__0x004AD5DC.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AD5DC sub_004AD5DC
struct Unk_TypeName { u32 unk_0; const wchar_t* m_name; };
extern "C" const wchar_t data_00598738[];
extern "C" bool sub_0017F378(const wchar_t* a, const wchar_t* b);
static inline bool Is(const wchar_t* name, const Unk_TypeName* type) {
    return sub_0017F378(type->m_name, name);
}
extern "C" bool sub_004AD5DC(void* self, const Unk_TypeName* type) {
    if (Is(L"GameSession", type) || Is(data_00598738, type)) {
        return true;
    }
    return false;
}
