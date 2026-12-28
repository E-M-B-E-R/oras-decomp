// file: src/main/unsorted/sub_0043E45C__0x0043E45C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0043E45C sub_0043E45C
extern "C" void sub_001399F0(void*);
extern "C" void sub_0012B724(void*);
extern "C" u32 sub_0012FBDC(void*);
extern "C" void sub_0014EA9C(void*);
class Unk_Date {
public:
    Unk_Date() { sub_001399F0(this); }
    ~Unk_Date() { sub_0014EA9C(this); }
    void SetNow() { sub_0012B724(this); }
    u32 GetTime() { return sub_0012FBDC(this); }
    u32 words[2];
};
static u32 Now() { Unk_Date date; date.SetNow(); u32 time = date.GetTime(); return time; }
struct Unk_Key { u32 kind; u32 unk_4; u64 id; };
struct Unk_Stamp { u32 time; u32 value; u32 kind; u32 toKind; u64 id; u64 toId; u8 on; };
struct Unk_Record { u32 low : 24; u32 type : 7; u32 on : 1; u32 time; u8 pad_8[0x68]; Unk_Stamp stamp; };
extern "C" void sub_0043E45C(Unk_Record* self, u32 value, const Unk_Key* from, const Unk_Key* to, u8 on) {
    self->type = 0x20;
    self->on = 0;
    Unk_Stamp* stamp = &self->stamp;
    stamp->time = Now();
    stamp->value = value;
    stamp->kind = from->kind;
    stamp->id = from->id;
    stamp->toKind = to->kind;
    stamp->toId = to->id;
    stamp->on = on;
    self->time = Now();
}
