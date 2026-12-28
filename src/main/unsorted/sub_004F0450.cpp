// file: src/main/unsorted/sub_004F0450__0x004F0450.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
bool sub_002802C4(void* protocol, void* context, const u16& id, const u64& at, const bool& flag);
struct Unk_Order { u8 at[4]; };
}

//! 0x004F0450 sub_004F0450
struct Unk_Client { u8 pad_0[0x8]; u8 protocol[4]; };
extern "C" bool sub_004F0450(Unk_Client* self, void* context, u16 id, u64 at, bool flag) {
    return sub_002802C4(self->protocol, context, id, at, flag);
}
