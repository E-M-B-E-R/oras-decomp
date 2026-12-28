// file: src/main/unsorted/f_DllPssFavorite_0000114C__DllPssFavorite_0x0000114C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllPssFavorite:0x0000114C f_DllPssFavorite_0000114C
struct Unk_View { u8 pad_0[0x78]; void* m_list; };
extern "C" void f_DllPssFavorite_000002C8(Unk_View* view);
extern "C" u32 f_DllPssFavorite_000002D0(Unk_View* view);
extern "C" void f_DllPssFavorite_00001A3C(void* list, u32 a);
extern "C" void f_DllPssFavorite_0000114C(Unk_View* self) {
    f_DllPssFavorite_000002C8(self);
    if (self->m_list != 0) {
        f_DllPssFavorite_00001A3C(self->m_list, f_DllPssFavorite_000002D0(self));
    }
}
