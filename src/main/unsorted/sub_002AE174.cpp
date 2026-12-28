// file: src/main/unsorted/sub_002AE174__0x002AE174.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x002AE174 sub_002AE174
struct Unk_Client;
struct Unk_Host {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Add(void* part, Unk_Client* client);
    virtual void Remove(void* part, Unk_Client* client);
};
struct Unk_Client { u32 unk_0; Unk_Host* host; u8 pad_8[0x74]; void* part; };
extern "C" void sub_002AE174(Unk_Client* self, void* part) {
    if (self->host != 0) {
        if (self->part != 0) {
            self->host->Remove(self->part, self);
        }
        if (part != 0) {
            self->host->Add(part, self);
        }
    }
    self->part = part;
}
