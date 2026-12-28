// file: src/main/unsorted/sub_002AE1D0__0x002AE1D0.cpp
// The same shape as 0x002AE174 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002AE1D0 sub_002AE1D0
struct Unk_Client;
struct Unk_Host {
    virtual void more0();
    virtual void more1();
    virtual void more2();
    virtual void more3();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Add(void* part, Unk_Client* client);
    virtual void Remove(void* part, Unk_Client* client);
};
struct Unk_Client { u32 unk_0; Unk_Host* host; u8 pad_8[0x70]; void* part; };
extern "C" void sub_002AE1D0(Unk_Client* self, void* part) {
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
