// file: src/main/unsorted/sub_001734C4__0x001734C4.cpp
// The same shape as 0x00173484 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001734C4 sub_001734C4
struct Unk_Item { virtual void Destroy(); u8 pad_4[0x28]; };
struct Unk_Items { Unk_Item* begin; Unk_Item* end; };
extern "C" void sub_00160F18(void* memory);
static void Destroy(Unk_Item* item) { item->Destroy(); }
extern "C" Unk_Items* sub_001734C4(Unk_Items* self) {
    Unk_Item* end = self->end;
    for (Unk_Item* at = self->begin; at != end; at++) {
        Destroy(at);
    }
    sub_00160F18(self->begin);
    return self;
}
