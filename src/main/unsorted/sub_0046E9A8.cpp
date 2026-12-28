// file: src/main/unsorted/sub_0046E9A8__0x0046E9A8.cpp
// The same shape as 0x0046E920 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0046E9A8 sub_0046E9A8
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_00153310(void* member);
extern "C" void sub_003B4458(void* member, u32 form);
extern "C" void sub_003B30B0(void* member, u32 value);
extern "C" void sub_003B2F34(void* member, u32 value);
static void Change(void* member, u32 form) {
    if (sub_00153310(member) == 0x2A4) {
        if (form >= 10) {
            sub_0014EA9C(0, 0, 0);
            sub_003B4458(member, 0);
        } else {
            sub_003B4458(member, form);
            if (form != 0) {
                sub_003B30B0(member, 5);
                return;
            }
        }
        sub_003B2F34(member, 0);
        sub_003B30B0(member, 0);
    }
}

extern "C" void sub_0046E9A8(void* member, u32 form) {
    Change(member, form);
}
