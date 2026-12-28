// file: src/main/unsorted/sub_00450338__0x00450338.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x00450338 sub_00450338 set=fpreg
struct Unk_Globals { u32 unk_0; void* manager; };
extern "C" Unk_Globals data_005F4F88;
extern "C" void sub_0044C330(void* self, u32 a1, u32 a2, u32 a3);
extern "C" void sub_0044C0D0(void* self);
extern "C" void sub_0044BB10(void* self, u32 value);
extern "C" void sub_00450338(u32 value) {
    sub_0044C330(data_005F4F88.manager, 0, 0, 1);
    sub_0044BB10(data_005F4F88.manager, value);
    sub_0044C0D0(data_005F4F88.manager);
}
