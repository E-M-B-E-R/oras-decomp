// file: src/main/unsorted/sub_003E6DE8__0x003E6DE8.cpp
#include "types.h"
// The class name is from the game's type information; everything else is a guess.
struct Unk_BuyCall {
    u8 pad_0[0x18];
    s32 m_top;
    s32 m_cursor;
    u8 pad_20[4];
    s32 m_count;
    u8 m_items[0x270];
    u32 m_message;
    u8 pad_29C[8];
    u8 m_kind;
};
void sub_0044FC88(u32 a0, u32 a1, s32 a2, u32 a3);
void sub_003E5BFC(Unk_BuyCall* call, u32 message);
u32 sub_003469D4(void* items, u32 index);
u32 sub_003B7048(u32 item);
struct Unk_ThankYouState {
    u32 unk_0;
    Unk_BuyCall* m_call;
    bool m_isThanked;
    bool m_hasExtra;
};
//! 0x003E6DE8 sub_003E6DE8
// ten or more of one kind of ball were bought
static bool HasExtra(Unk_BuyCall* call, bool extra) {
    if (call->m_kind != 4 && sub_003B7048((u16)sub_003469D4(call->m_items, call->m_top + call->m_cursor)) && call->m_count >= 10) {
        extra = true;
    }
    return extra;
}
static void Start(Unk_ThankYouState* self, bool no) {
    self->m_isThanked = no;
    sub_0044FC88(0x60017, 0, -1, 0);
    sub_003E5BFC(self->m_call, self->m_call->m_message);
    self->m_hasExtra = HasExtra(self->m_call, no);
}
void sub_003E6DE8(Unk_ThankYouState* self) {
    Start(self, false);
}
