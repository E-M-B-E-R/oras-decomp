// file: src/main/unsorted/sub_0043EBEC__0x0043EBEC.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x0043EBEC sub_0043EBEC
struct t_0014EA9C {
    t_0014EA9C() {}
    ~t_0014EA9C();
    u32 unk_0[3];
};
extern "C" void sub_001399F0(t_0014EA9C* date);
extern "C" void sub_0012B724(t_0014EA9C* date);
extern "C" u32 sub_0012FBDC(t_0014EA9C* date);
static inline u32 Now() {
    t_0014EA9C date;
    sub_001399F0(&date);
    sub_0012B724(&date);
    return sub_0012FBDC(&date);
}
struct Unk_Record {
    u32 unk_0_0 : 24; u32 kind : 7; u32 flag : 1;
    u32 time;
    u8 pad_8[0x68];
    u32 start;
};
extern "C" void sub_0043EBEC(Unk_Record* self) {
    self->kind = 0x30;
    self->flag = 1;
    self->time = Now();
}
