// file: src/main/unsorted/sub_003E5988.cpp
#include "types.h"

// The yes/no state of the shop: shows message 0x71, frees the menu and resets
// the shop's choice. Names and types are guesses.

// a type known only by its destructor
struct t_003588C4 {
    ~t_003588C4();
};

struct Unk_ShopWork {
    u8 pad_0[0x254];
    t_003588C4* m_menu;  // +0x254
    u8 pad_258[0x1c];
    u32 m_message;       // +0x274
    u8 pad_278[0x2d];
    u8 m_2a5;            // +0x2A5
};

struct Unk_ShopState {
    void* unk_0;
    Unk_ShopWork* m_shop;  // +0x4
};

void sub_00361A10(u32 window, u32 a1, u32 id, u32 a3);
void sub_003E5AC0(Unk_ShopWork* shop);

//! 0x003E5988 sub_003E5988
void sub_003E5988(Unk_ShopState* self) {
    Unk_ShopWork* shop = self->m_shop;
    sub_00361A10(shop->m_message, 0, 0x71, 0);
    delete shop->m_menu;
    shop->m_menu = 0;
    sub_003E5AC0(shop);
    shop->m_2a5 = 0;
}
