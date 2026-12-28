// file: src/main/unsorted/sub_0044DEA8__0x0044DEA8.cpp
// The same code as 0x0044D35C, for other callees and data; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
void sub_0044C330(void* self, u32 a1, u32 a2, u32 a3);
void sub_0044C4D8(void* self, void* a1);
void sub_0044C494(void* self);
void sub_0044C0D0(void* self);
struct Unk_Order { u8 at[4]; };
}

//! 0x0044DEA8 sub_0044DEA8 set=fpreg
struct Unk_Globals { u32 unk_0; void* manager; };
extern "C" Unk_Globals data_005F4F88;
extern "C" void sub_0044DEA8(void* value) {
    sub_0044C330(data_005F4F88.manager, 0, 0, 1);
    sub_0044C4D8(data_005F4F88.manager, value);
    sub_0044C494(data_005F4F88.manager);
    sub_0044C0D0(data_005F4F88.manager);
}
