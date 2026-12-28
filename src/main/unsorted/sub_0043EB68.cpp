// file: src/main/unsorted/sub_0043EB68__0x0043EB68.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x0043EB68 sub_0043EB68
struct t_0014EA9C {
    t_0014EA9C() {}
    ~t_0014EA9C();
    u32 unk_0[2];
};
extern "C" void sub_001399F0(t_0014EA9C* date);
extern "C" void sub_0012B724(t_0014EA9C* date);
extern "C" u32 sub_0012FBDC(t_0014EA9C* date);
static inline u32 Now() {
    t_0014EA9C date;
    sub_001399F0(&date);
    sub_0012B724(&date);
    u32 now = sub_0012FBDC(&date);
    return now;
}
struct Unk_Record {
    u32 unk_0_0 : 24; u32 kind : 7; u32 flag : 1;
    u32 time;
    u8 pad_8[0x68];
    u32 start;
};
extern "C" void sub_0043EB68(Unk_Record* self) {
    u32& start = self->start;
    self->flag = 1;
    self->kind = 0x27;
    u32 now = Now();
    start = now;
    u32 time = Now();
    self->time = time;
}
