// file: src/main/unsorted/sub_002905B8__0x002905B8.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x002905B8 sub_002905B8
struct Unk_Client { u8 pad_0[0x18]; u8 protocol[4]; };
extern "C" bool sub_0027ED64(void* protocol, void* context, const void* ids, const bool& flag, void* out);
extern "C" bool sub_002905B8(Unk_Client* self, void* context, const void* ids, bool flag, void* out) {
    return sub_0027ED64(self->protocol, context, ids, flag, out);
}
