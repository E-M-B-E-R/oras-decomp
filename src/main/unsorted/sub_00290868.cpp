// file: src/main/unsorted/sub_00290868__0x00290868.cpp
// The same shape as 0x004F04B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00290868 sub_00290868
struct Unk_Client { u8 pad_0[0x18]; u8 protocol[4]; };
extern "C" bool sub_0028245C(void* protocol, void* context, const u32& id, const void* list, void* out, void* results);
extern "C" bool sub_00290868(Unk_Client* self, void* context, u32 id, const void* list, void* out, void* results) {
    return sub_0028245C(self->protocol, context, id, list, out, results);
}
