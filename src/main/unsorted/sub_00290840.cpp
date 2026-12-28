// file: src/main/unsorted/sub_00290840__0x00290840.cpp
// The same shape as 0x004F0450 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
bool sub_002802C4(void* protocol, void* context, const u16& id, const u64& at, const bool& flag);
struct Unk_Order { u8 at[4]; };
}

//! 0x00290840 sub_00290840
struct Unk_Client { u8 pad_0[0x18]; u8 protocol[4]; };
extern "C" bool sub_00290840(Unk_Client* self, void* context, u16 id, u64 at, bool flag) {
    return sub_002802C4(self->protocol, context, id, at, flag);
}
