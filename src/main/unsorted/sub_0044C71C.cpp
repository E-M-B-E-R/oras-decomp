// file: src/main/unsorted/sub_0044C71C__0x0044C71C.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x0044C71C sub_0044C71C set=fpreg
struct Unk_Globals { u32 unk_0; void* manager; };
extern "C" Unk_Globals data_005F4F88;
extern "C" void sub_0044C330(void* self, u32 a1, u32 a2, u32 a3);
extern "C" void sub_0044C0D0(void* self);
extern "C" void sub_0044BF7C(void* self, u32 value);
extern "C" void sub_0044C114(void* self);
extern "C" void sub_0044BBB8(void* self);
extern "C" void sub_0044C71C(u32 value) {
    sub_0044C330(data_005F4F88.manager, 0, 0, 1);
    sub_0044BF7C(data_005F4F88.manager, value);
    sub_0044C114(data_005F4F88.manager);
    sub_0044BBB8(data_005F4F88.manager);
    sub_0044C0D0(data_005F4F88.manager);
}
