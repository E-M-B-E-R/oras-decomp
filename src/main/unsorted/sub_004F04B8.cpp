// file: src/main/unsorted/sub_004F04B8__0x004F04B8.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x004F04B8 sub_004F04B8
struct Unk_Client { u8 pad_0[0x8]; u8 protocol[4]; };
extern "C" bool sub_0028245C(void* protocol, void* context, const u32& id, const void* list, void* out, void* results);
extern "C" bool sub_004F04B8(Unk_Client* self, void* context, u32 id, const void* list, void* out, void* results) {
    return sub_0028245C(self->protocol, context, id, list, out, results);
}
