// file: src/main/unsorted/sub_002AD1D4__0x002AD1D4.cpp
// The same code as 0x002AD154, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002AD1D4 sub_002AD1D4 set=fpreg
extern "C" void sub_00160F18(void* buffer);
struct Unk_Item { virtual ~Unk_Item(); u32 unk_4[5]; };
struct Unk_Items { Unk_Item* m_begin; Unk_Item* m_end; };
static void Destroy(Unk_Item* item) {
    Unk_Item* old = item;
    old->~Unk_Item();
}
static inline void DestroyAll(Unk_Item* at, Unk_Item* end) {
    for (; at != end; ++at) {
        Unk_Item* item = at;
        Destroy(item);
    }
}
extern "C" Unk_Items* sub_002AD1D4(Unk_Items* self) {
    DestroyAll(self->m_begin, self->m_end);
    sub_00160F18(self->m_begin);
    return self;
}
