// file: src/main/unsorted/sub_0044BD24__0x0044BD24.cpp
// The same shape as 0x0044BC54 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0044BD24 sub_0044BD24 set=fpreg
struct Unk_Message { u8 kind; u8 pad_1[0x7]; u32 value; };
struct Unk_Row { u8 pad_0[0x10]; u32 id; u8 pad_14[0x88]; };
struct Unk_List { u8 pad_0[0xC]; Unk_Row* rows; u32 at; };
struct Unk_Work { u8 on; u8 pad_1[3]; void* sender; u8 pad_8[8]; Unk_List* list; };
struct Unk_Owner { u32 unk_0; Unk_Work* work; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_003A5594(void* sender, u8 id, u32 kind, u32 value);
static Unk_Row* Current(Unk_List* list) {
    u32 at = list->at;
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
    }
    return &list->rows[at];
}
static void Post(Unk_Work* work, u32 id, u32 kind, u32 value) {
    sub_003A5594(work->sender, id, kind, value);
}
static void Send(Unk_Owner* self, u32 kind, u32 value) {
    Unk_Work* work = self->work;
    if (work->on != 0) {
        Post(work, Current(work->list)->id, kind, value);
    }
}
extern "C" bool sub_0044BD24(Unk_Owner* self, const Unk_Message* message) {
    if (message->kind != 1) {
        sub_0014EA9C(0, 0, 0);
    }
    u32 value = message->value;
    Send(self, 1, value);
    return true;
}
