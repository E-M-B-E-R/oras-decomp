// file: src/main/unsorted/sub_003E5450.cpp
#include "types.h"

// The "thank you" state of the shop: shows message 0x71, then hands the shop
// on to the next function. Names and types are guesses.
struct Unk_ShopWork {
    u8 pad_0[0x274];
    u32 m_message;  // +0x274
};

struct Unk_ShopState {
    void* unk_0;
    Unk_ShopWork* m_shop;  // +0x4
};

void sub_00361A10(u32 window, u32 a1, u32 id, u32 a3);
// the function right after this one; the linker dropped the tail branch to it
void sub_003E547C(Unk_ShopWork* shop);

//! 0x003E5450 sub_003E5450
void sub_003E5450(Unk_ShopState* self) {
    sub_00361A10(self->m_shop->m_message, 0, 0x71, 0);
    sub_003E547C(self->m_shop);
}
