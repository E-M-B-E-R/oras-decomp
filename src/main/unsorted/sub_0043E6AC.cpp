// file: src/main/unsorted/sub_0043E6AC__0x0043E6AC.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x0043E6AC sub_0043E6AC set=fpreg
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
    u32 words[3];
};
static u32 Now() { Unk_Date date; date.SetNow(); u32 time = date.GetTime(); return time; }
struct Unk_Stamp { u32 time; u8 pad_4[0xD]; u8 kind; void Set(u8 to) { time = Now(); kind = to; } };
struct Unk_Record { u32 low : 24; u32 type : 7; u32 on : 1; u32 time; u8 pad_8[0x68]; Unk_Stamp stamp; };
extern "C" void sub_0043E6AC(Unk_Record* self, u8 kind) {
    self->type = 0x1B;
    self->on = 1;
    Unk_Stamp* stamp = &self->stamp;
    stamp->Set(kind);
    self->time = Now();
}
