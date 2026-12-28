// file: src/main/unsorted/sub_00290800__0x00290800.cpp
// The same shape as 0x004F0400 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00290800 sub_00290800
typedef unsigned long long Unk_Key;
struct Unk_Client { u8 pad_0[0x18]; u8 protocol[4]; };
extern "C" bool sub_0027FCEC(void* protocol, void* context, const Unk_Key& key, void* out);
extern "C" bool sub_00290800(Unk_Client* self, void* context, Unk_Key key, void* out) { return sub_0027FCEC(self->protocol, context, key, out); }
