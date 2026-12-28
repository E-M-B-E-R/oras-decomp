// file: src/main/unsorted/sub_0044C26C__0x0044C26C.cpp
// The same shape as 0x0044BA88 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0044C26C sub_0044C26C
struct Unk_Message { u8 kind; u8 pad_1[0xB]; u32 value; };
struct Unk_Row { u8 pad_0[0x10]; u32 id; u8 pad_14[0x88]; };
struct Unk_List { u8 pad_0[0xC]; Unk_Row* rows; u32 at; };
struct Unk_Work { u8 on; u8 pad_1[3]; void* sender; u8 pad_8[8]; Unk_List* list; };
struct Unk_Owner { u32 unk_0; Unk_Work* work; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_003A5594(void* sender, u8 id, u32 kind, u16 value);
static Unk_Row* Current(Unk_List* list) {
    u32 at = list->at;
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
    }
    return &list->rows[at];
}
static void Post(Unk_Work* work, u32 id, u32 kind, u16 value) {
    sub_003A5594(work->sender, id, kind, value);
}
static void Send(Unk_Owner* self, u32 kind, u16 value) {
    Unk_Work* work = self->work;
    if (work->on != 0) {
        Post(work, Current(work->list)->id, kind, value);
    }
}
extern "C" bool sub_0044C26C(Unk_Owner* self, const Unk_Message* message) {
    u16 none = 0;
    if (message->kind != 4) {
        sub_0014EA9C(0, 0, 0);
    }
    Send(self, 0, none);
    return true;
}
