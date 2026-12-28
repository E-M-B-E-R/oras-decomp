// file: src/main/unsorted/sub_00290890__0x00290890.cpp
// The same shape as 0x004F04E0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00290890 sub_00290890
struct Unk_Client { u8 pad_0[0x18]; u8 protocol[4]; };
extern "C" bool sub_00281378(void* protocol, void* context, const u32& id, const u16& slot, void* out);
extern "C" bool sub_00290890(Unk_Client* self, void* context, u32 id, u16 slot, void* out) {
    return sub_00281378(self->protocol, context, id, slot, out);
}
