// file: src/main/unsorted/sub_0043EAF0__0x0043EAF0.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0043EAF0 sub_0043EAF0
struct t_0014EA9C {
    t_0014EA9C() {}
    ~t_0014EA9C();
    u32 unk_0[2];
};
extern "C" void sub_001399F0(t_0014EA9C* date);
extern "C" void sub_0012B724(t_0014EA9C* date);
extern "C" u32 sub_0012FBDC(t_0014EA9C* date);
struct Unk_Record {
    u32 unk_0_0 : 24; u32 kind : 7; u32 flag : 1;
    u32 time;
    u8 pad_8[0x68];
    u32 start;
};
static inline u32 Now() {
    t_0014EA9C date;
    sub_001399F0(&date);
    sub_0012B724(&date);
    u32 now = sub_0012FBDC(&date);
    return now;
}
extern "C" void sub_0043EAF0(Unk_Record* self) {
    u32& start = self->start;
    self->flag = 1;
    self->kind = 0x2E;
    u32 now = Now();
    start = now;
    u32 time = Now();
    self->time = time;
}
