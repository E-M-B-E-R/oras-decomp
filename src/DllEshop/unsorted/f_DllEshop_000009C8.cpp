// file: src/main/unsorted/f_DllEshop_000009C8__DllEshop_0x000009C8.cpp
#include "types.h"

// A step of the shop screen's queue: the next command is taken and its sound or message is started
// (all names are guesses).

// a text buffer: made by one function of the game, ended by another
class t_DllEshop_00000218 {
public:
    ~t_DllEshop_00000218();
    u32 m_unk0[4];
};

class t_DllEshop_00000200 : public t_DllEshop_00000218 {
public:
    t_DllEshop_00000200(u32 size, void* heap);
};

struct Unk_Heaps {
    u32 unk_0;
    void* heap;
};

struct Unk_Shop {
    u8 unk_0[0x5C];
    void* view;
    u8 unk_60[0x18];
    Unk_Heaps* heaps;
    u8 unk_7C[0x1E];
    u8 text[2];
};

struct Unk_Save {
    u8 unk_0[0x129A0];
    u8 name[4];
};

struct Unk_Game {
    u8 unk_0[0x1C];
    Unk_Save** save;
};

struct Unk_ShopQueue {
    u8 unk_0[0x40];
    Unk_Shop* shop;
    u8 unk_44[0x80];
    u32 command;
    u8 state;
    u8 unk_C9[0x1B];
    u8 started;
    u8 unk_E5[0x8F];
    u32 count;
    u32 at;
    u32 commands[10];
    u16 price;
    u16 price2;
};

extern "C" {
Unk_Game* f_DllEshop_000001F0();
void f_DllEshop_00000208(t_DllEshop_00000200* to, const u8* from);
void f_DllEshop_00000210(void* view, u32 pane, const t_DllEshop_00000200* text, u32 a, u32 b);
void f_DllEshop_00000220(u32 sound, u32 a, s32 b, u32 c);
void f_DllEshop_00000228(void* view, u32 pane, const u8* name);
void f_DllEshop_00000230(void* view, u32 pane, u32 value, u32 digits, u32 a, u32 b);
void f_DllEshop_00000238(u32 time);
void f_DllEshop_00000240(u32 sound, void* value);
}

//! DllEshop:0x000009C8 f_DllEshop_000009C8
static void ShowText(Unk_ShopQueue* me, u32 pane) {
    Unk_Shop* shop = me->shop;
    t_DllEshop_00000200 text(0x200, shop->heaps->heap);
    f_DllEshop_00000208(&text, shop->text);
    f_DllEshop_00000210(shop->view, pane, &text, 0, 0);
}

static void ShowName(Unk_Shop* shop, u32 pane) {
    Unk_Save* save = *f_DllEshop_000001F0()->save;
    f_DllEshop_00000228(shop->view, pane, save->name);
}

static void Put(Unk_Shop* shop, u32 value, const u32& pane, bool none) {
    f_DllEshop_00000230(shop->view, pane, value, 7, none, pane);
}

static void ShowNumber(Unk_Shop* shop, u32 value, u32 none) {
    Put(shop, value, 1, none);
}

static void ShowPrice(Unk_ShopQueue* me, u32 price) {
    ShowNumber(me->shop, price, 0);
}

static void Start(Unk_ShopQueue* me) {
    switch (me->command) {
    case 20:
        ShowText(me, 1);
        f_DllEshop_00000220(0x60023, 0, -1, 0);
        break;
    case 21:
        ShowName(me->shop, 2);
        ShowPrice(me, me->price);
        f_DllEshop_00000238(10);
        f_DllEshop_00000240(0x50002, 0);
        break;
    case 22:
        ShowName(me->shop, 2);
        ShowPrice(me, me->price2);
        f_DllEshop_00000238(10);
        f_DllEshop_00000240(0x50018, 0);
        break;
    case 23:
        f_DllEshop_00000238(10);
        f_DllEshop_00000240(0x50017, 0);
        break;
    case 24:
        f_DllEshop_00000238(10);
        f_DllEshop_00000240(0x50009, 0);
        break;
    case 13:
        f_DllEshop_00000238(10);
        f_DllEshop_00000240(0x50004, 0);
        break;
    case 14:
        f_DllEshop_00000238(10);
        f_DllEshop_00000240(0x50002, 0);
        break;
    case 27:
        f_DllEshop_00000238(10);
        f_DllEshop_00000240(0x50007, 0);
        break;
    }
}

extern "C" u32 f_DllEshop_000009C8(Unk_ShopQueue* me) {
    if (me->count <= me->at) {
        return 0x16;
    }
    me->command = me->commands[me->at];
    me->at++;
    if (me->count > me->at) {
        me->state = 5;
    } else {
        me->state = 0x16;
    }
    Start(me);
    me->started = 1;
    return 0x14;
}
