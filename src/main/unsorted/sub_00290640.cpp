// file: src/main/unsorted/sub_00290640__0x00290640.cpp
// The same code as 0x002905B8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00290640 sub_00290640
struct Unk_Client { u8 pad_0[0x18]; u8 protocol[4]; };
extern "C" bool sub_0027F428(void* protocol, void* context, const void* ids, const bool& flag, void* out);
extern "C" bool sub_00290640(Unk_Client* self, void* context, const void* ids, bool flag, void* out) {
    return sub_0027F428(self->protocol, context, ids, flag, out);
}
