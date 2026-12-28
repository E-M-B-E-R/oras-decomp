// file: src/main/unsorted/sub_0032EA78__0x0032EA78.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x0032EA78 sub_0032EA78 set=fpreg
class Unk_Source {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual u32 GetId();
};
struct Unk_Queue { u8 pad_0[0x184]; u32 owner; };
struct Unk_Request { u32 unk_0; u8 kind; u8 pad_5[7]; u32 owner; u32 id; u8 unk_14; u8 value; };
extern "C" Unk_Queue* sub_001366E8();
extern "C" Unk_Request* sub_00136570(Unk_Queue* queue, u32 kind);
extern "C" void sub_0013679C(Unk_Queue* queue, Unk_Request* request);
static void SetOwner(Unk_Request* request, u32 owner) { request->owner = owner; }
static void SetKind(Unk_Request* request, u8 kind) { request->kind = kind; }
static Unk_Request* Make(Unk_Queue* queue, u8 kind) {
    Unk_Request* request = sub_00136570(queue, 6);
    SetOwner(request, queue->owner);
    SetKind(request, kind);
    return request;
}
extern "C" void sub_0032EA78(Unk_Source* self, u8 value) {
    Unk_Queue* queue = sub_001366E8();
    Unk_Request* request = Make(queue, 10);
    request->id = self->GetId();
    request->value = value;
    sub_0013679C(queue, request);
}
