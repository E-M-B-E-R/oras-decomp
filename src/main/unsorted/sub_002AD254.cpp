// file: src/main/unsorted/sub_002AD254__0x002AD254.cpp
// The same code as 0x002AD194, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002AD254 sub_002AD254
struct Unk_Item { virtual void Destroy(); u8 pad_4[0x1C]; };
struct Unk_Items { Unk_Item* begin; Unk_Item* end; };
extern "C" void sub_00160F18(void* memory);
static void Destroy(Unk_Item* item) { item->Destroy(); }
extern "C" Unk_Items* sub_002AD254(Unk_Items* self) {
    Unk_Item* end = self->end;
    for (Unk_Item* at = self->begin; at != end; at++) {
        Destroy(at);
    }
    sub_00160F18(self->begin);
    return self;
}
