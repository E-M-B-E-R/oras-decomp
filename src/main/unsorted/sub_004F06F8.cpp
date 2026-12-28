// file: src/main/unsorted/sub_004F06F8__0x004F06F8.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
bool sub_0027E110(void* protocol, void* context, const void* a2, void* a3, const u64& a4);
}

//! 0x004F06F8 sub_004F06F8
struct Unk_Client { u8 pad_0[0x8]; u8 protocol[4]; };
extern "C" bool sub_004F06F8(Unk_Client* self, void* context, const void* a2, void* a3, u64 a4) {
    return sub_0027E110(self->protocol, context, a2, a3, a4);
}
