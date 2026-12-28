// file: src/main/unsorted/sub_0043DF84__0x0043DF84.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x0043DF84 sub_0043DF84 set=fpreg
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
struct Unk_Stamp { u32 time; u32 number; u32 toKind; u32 kind; u64 toId; u64 id; u8 on; };
struct Unk_Record { u32 low : 24; u32 type : 7; u32 on : 1; u32 time; u8 pad_8[0x68]; Unk_Stamp stamp; };
extern "C" void sub_0043DF84(Unk_Record* self, u32 number, const Unk_Key* to) {
    self->type = 0x1F;
    self->on = 0;
    Unk_Stamp* stamp = &self->stamp;
    stamp->time = Now();
    stamp->number = number;
    stamp->toKind = to->kind;
    stamp->toId = to->id;
    stamp->kind = 0;
    stamp->id = 0;
    stamp->on = 3;
    self->time = Now();
}
