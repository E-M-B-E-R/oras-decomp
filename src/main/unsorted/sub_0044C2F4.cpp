// file: src/main/unsorted/sub_0044C2F4__0x0044C2F4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0044C2F4 sub_0044C2F4
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_0044D77C(void* target, void* value);
struct Unk_Holder { u32 unk_0; void* target; };
struct Unk_Message { u8 kind; u8 pad_1[3]; void* value; };
extern "C" u32 sub_0044C2F4(Unk_Holder* me, const Unk_Message* message) {
    if (message->kind != 7) {
        sub_0014EA9C(0, 0, 0);
    }
    sub_0044D77C(me->target, message->value);
    return 1;
}
