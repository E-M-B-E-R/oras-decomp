// file: src/main/unsorted/sub_0044C158__0x0044C158.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0044C158 sub_0044C158 set=fpreg
struct Unk_Message { u8 kind; u8 pad_1[3]; u32 value; };
struct Unk_Row { u8 pad_0[0x10]; u32 id; u8 pad_14[0x88]; };
struct Unk_List { u8 pad_0[0xC]; Unk_Row* rows; u32 at; };
struct Unk_Work { u8 on; u8 pad_1[3]; void* sender; u8 pad_8[8]; Unk_List* list; };
struct Unk_Owner { u32 unk_0; Unk_Work* work; u8 pad_8[0x28]; u32 value; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_003A4E7C(void* sender, u8 id, u16 value);
static Unk_Row* Current(Unk_List* list) {
    u32 at = list->at;
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
    }
    return &list->rows[at];
}
static void Post(Unk_Work* work, const Unk_Row* row, u16 value) {
    void* sender = work->sender;
    sub_003A4E7C(sender, row->id, value);
}
static void Send(Unk_Work* work, u16 value) {
    if (work->on != 0) {
        Post(work, Current(work->list), value);
    }
}
static void Take(const Unk_Message* message, Unk_Owner* self) {
    u16 none = 0;
    if (message->kind != 9) {
        sub_0014EA9C(0, 0, 0);
    }
    Send(self->work, none);
    self->value = message->value;
}
extern "C" bool sub_0044C158(Unk_Owner* self, const void* data) {
    Take(static_cast<const Unk_Message*>(data), self);
    return true;
}
