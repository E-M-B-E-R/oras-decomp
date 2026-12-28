// file: src/main/unsorted/sub_004F04E0__0x004F04E0.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x004F04E0 sub_004F04E0
struct Unk_Client { u8 pad_0[0x8]; u8 protocol[4]; };
extern "C" bool sub_00281378(void* protocol, void* context, const u32& id, const u16& slot, void* out);
extern "C" bool sub_004F04E0(Unk_Client* self, void* context, u32 id, u16 slot, void* out) {
    return sub_00281378(self->protocol, context, id, slot, out);
}
