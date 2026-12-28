// file: src/main/unsorted/sub_004F0AC8__0x004F0AC8.cpp
#include "types.h"

//! 0x004F0AC8 sub_004F0AC8
// Names are guesses.
struct Unk_LinkReply {
    u8 unk_0[0x2C];
    u32 state;
    u8 unk_30[0x2E];
    u8 result;
};
struct Unk_LinkReplyHook {
    u8 unk_0[0x14];
    u32 state;
    u8 unk_18[0x2E];
    u8 result;
};
extern "C" void sub_004F0AC8(u8* hook, const u32* codes, u32 count) {
    Unk_LinkReply* me = reinterpret_cast<Unk_LinkReply*>(hook - 0x18);
    bool clean = true;
    for (u32 i = 0; i < count; i++) {
        if (codes[i] != 0) {
            clean = false;
        }
    }
    if (clean) {
        me->state = 0x22;
    } else {
        me->result = 8;
        me->state = 0x23;
    }
}
