// file: src/main/unsorted/sub_0044C52C__0x0044C52C.cpp
// The same shape as 0x0044C2F4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0044C52C sub_0044C52C
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_0044D848(void* target, void* value);
struct Unk_Holder { u32 unk_0; void* target; };
struct Unk_Message { u8 kind; u8 pad_1[3]; void* value; };
extern "C" u32 sub_0044C52C(Unk_Holder* me, const Unk_Message* message) {
    if (message->kind != 14) {
        sub_0014EA9C(0, 0, 0);
    }
    sub_0044D848(me->target, message->value);
    return 1;
}
