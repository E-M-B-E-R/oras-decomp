// file: src/main/unsorted/f_DllGts_00015CE8__DllGts_0x00015CE8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllGts:0x00015CE8 f_DllGts_00015CE8
struct Unk_GtsPages {
    virtual void vf0();
    virtual void Close();
    virtual void Open(u32 page);
};
struct Unk_GtsSearch {
    u8 pad_0[0x90];
    Unk_GtsPages* pages;
};
extern "C" void f_DllGts_000003CC(void* view, u32 on);
static u32 GetKind(u32 button) {
    switch (button) {
    case 0x8C:
        return 1;
    case 0x8D:
        return 2;
    case 0xEE:
        return 3;
    case 0x8E:
        return 4;
    case 0x8F:
        return 5;
    case 0x90:
        return 6;
    case 0x94:
        return 7;
    case 0x98:
        return 8;
    }
    return 0;
}
extern "C" u32 f_DllGts_00015CE8(Unk_GtsSearch* me, u32 button) {
    switch (GetKind(button)) {
    case 1:
        if (me->pages != 0) {
            me->pages->Open(0);
            f_DllGts_000003CC(me, 0);
        }
        return 0;
    case 2:
        if (me->pages != 0) {
            f_DllGts_000003CC(me, 0);
            me->pages->Open(1);
        }
        return 0;
    case 3:
        if (me->pages != 0) {
            me->pages->Open(2);
            f_DllGts_000003CC(me, 0);
        }
        return 0;
    case 4:
        if (me->pages != 0) {
            me->pages->Open(3);
            f_DllGts_000003CC(me, 0);
        }
        return 0;
    case 5:
        if (me->pages != 0) {
            me->pages->Open(4);
            f_DllGts_000003CC(me, 0);
        }
        return 0;
    case 6:
        if (me->pages != 0) {
            me->pages->Close();
        }
        return 0;
    case 7:
        if (me->pages != 0) {
            me->pages->Open(6);
        }
        return 0;
    case 8:
        if (me->pages != 0) {
            me->pages->Open(7);
        }
        return 0;
    case 9:
        if (me->pages != 0) {
            me->pages->Open(8);
        }
        return 0;
    }
    return 1;
}
