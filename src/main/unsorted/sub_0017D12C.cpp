// file: src/main/unsorted/sub_0017D12C__0x0017D12C.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
struct Unk_Order { u8 at[4]; };
void sub_00300CDC(void* to, const void* from, u32 size);
}

//! 0x0017D12C sub_0017D12C
struct Unk_Block { u32 unk_0; u16 unk_4; u16 unk_6; void* data; };
extern "C" void sub_0017D12C(const Unk_Block* self, Unk_Block* to) {
    sub_00300CDC(to->data, self->data, 0x24);
    to->unk_4 = self->unk_4;
}
