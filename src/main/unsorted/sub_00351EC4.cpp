// file: src/main/unsorted/sub_00351EC4__0x00351EC4.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00351EC4 sub_00351EC4
struct Unk_Pair { u32 unk_0; void* second; };
struct Unk_Screen { u8 pad_0[0x58]; void* m_first; u8 pad_5C[0x10]; Unk_Pair* m_pair; };
extern "C" void sub_00371E44(void* target, void* a, void* b);
extern "C" void sub_00351EC4(Unk_Screen* self, void* a, void* b) {
    sub_00371E44(self->m_first, a, b);
    void* second = self->m_pair->second;
    if (second != 0) {
        sub_00371E44(second, a, b);
    }
}
