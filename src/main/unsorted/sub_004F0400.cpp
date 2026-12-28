// file: src/main/unsorted/sub_004F0400__0x004F0400.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x004F0400 sub_004F0400
typedef unsigned long long Unk_Key;
struct Unk_Client { u8 pad_0[0x8]; u8 protocol[4]; };
extern "C" bool sub_0027FCEC(void* protocol, void* context, const Unk_Key& key, void* out);
extern "C" bool sub_004F0400(Unk_Client* self, void* context, Unk_Key key, void* out) { return sub_0027FCEC(self->protocol, context, key, out); }
