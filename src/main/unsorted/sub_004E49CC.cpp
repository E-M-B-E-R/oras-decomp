// file: src/main/unsorted/sub_004E49CC__0x004E49CC.cpp
// The same code as 0x004E499C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004E49CC sub_004E49CC
struct Unk_Slots { u32 unk_0; u32 state; };
struct Unk_Client { u8 pad_0[0x44]; Unk_Slots slots; };
extern "C" u32 sub_0012FC50(Unk_Slots* slots, u32 index);
extern "C" u32 sub_004E49CC(Unk_Client* self, u32 index) {
    u32 result = 0;
    if (index < 12 && self->slots.state == 5) {
        result = sub_0012FC50(&self->slots, index);
    }
    return result;
}
