// file: src/main/unsorted/sub_0043E2FC__0x0043E2FC.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
}

//! 0x0043E2FC sub_0043E2FC
struct t_0014EA9C {
    t_0014EA9C() {}
    ~t_0014EA9C();
    u32 unk_0[3];
};
extern "C" void sub_001399F0(t_0014EA9C* date);
extern "C" void sub_0012B724(t_0014EA9C* date);
extern "C" u32 sub_0012FBDC(t_0014EA9C* date);
struct Unk_Record {
    u32 unk_0_0 : 24; u32 kind : 7; u32 flag : 1;
    u32 time;
};
static inline u32 Now() {
    t_0014EA9C date;
    sub_001399F0(&date);
    sub_0012B724(&date);
    return sub_0012FBDC(&date);
}
extern "C" void sub_0043E2FC(Unk_Record* self) {
    self->kind = 0x18;
    self->flag = 1;
    self->time = Now();
}
