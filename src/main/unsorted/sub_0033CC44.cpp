// file: src/main/unsorted/sub_0033CC44__0x0033CC44.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x0033CC44 sub_0033CC44
struct Unk_FieldOwner { u8 pad_0[0x5C]; void* m_layout; };
extern "C" void sub_00362B00(void* layout, u32 a1, u32 id, u32 value);
static void Show(void* layout, u32 a1, u32 id, u32 value) { u32 first = a1; u32 second = id; sub_00362B00(layout, first, second, value); }
extern "C" void sub_0033CC44(Unk_FieldOwner* self, u32 value) {
    Show(self->m_layout, 0, 0xC2, value);
}
