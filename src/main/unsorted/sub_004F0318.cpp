// file: src/main/unsorted/sub_004F0318__0x004F0318.cpp
// The same shape as 0x002905B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004F0318 sub_004F0318
struct Unk_Client { u8 pad_0[0x8]; u8 protocol[4]; };
extern "C" bool sub_0027ED64(void* protocol, void* context, const void* ids, const bool& flag, void* out);
extern "C" bool sub_004F0318(Unk_Client* self, void* context, const void* ids, bool flag, void* out) {
    return sub_0027ED64(self->protocol, context, ids, flag, out);
}
