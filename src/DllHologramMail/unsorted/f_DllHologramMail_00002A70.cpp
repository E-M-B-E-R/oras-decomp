// file: src/main/unsorted/f_DllHologramMail_00002A70__DllHologramMail_0x00002A70.cpp
#include "types.h"


// Steps of the network mail screens and the hall of fame events. All names are guesses.

//! DllHologramMail:0x00002A70 f_DllHologramMail_00002A70 set=fpreg
extern "C" void f_DllHologramMail_000001F0(u32, u32, u32);
struct Unk_HologramItem {
    u8 pad_0[8];
    u8 m_id;
};
struct Unk_HologramList {
    u8 pad_0[0xC];
    Unk_HologramItem* m_items[4];
    u32 m_count;
    Unk_HologramItem* Get(u32 i) {
        if (i >= m_count) {
            f_DllHologramMail_000001F0(0, 0, 0);
        }
        return m_items[i];
    }
};
class Unk_HologramView {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual u32 vf16(u32 id, u32 a, u32 b);
    virtual u32 vf17(u32 id);
    virtual void vf18();
    virtual u32 vf19(u32 a, u8 b, u8 c, u8 d, u8 e);
    u8 pad_4[0x88];
    Unk_HologramList* m_list;
    u8 pad_90[0xC];
    u32 m_step;
};
extern "C" u32 f_DllHologramMail_00002A70(Unk_HologramView* me, u32 id, u32 a, u32 b) {
    switch (me->m_step) {
    case 0:
        if (me->vf16(id, a, b)) {
            me->m_step = 1;
        }
        break;
    case 1: {
        u8 flags[4] = {0, 0, 0, 0};
        for (u32 i = 0; i < me->m_list->m_count; i++) {
            Unk_HologramItem* item = me->m_list->Get(i);
            if (item != 0 && item->m_id == id) {
                flags[i] = 0;
            }
        }
        if (me->vf19(0, flags[0], flags[1], flags[2], flags[3])) {
            me->m_step = 2;
        }
        break;
    }
    case 2:
        if (me->vf17(id)) {
            me->m_step = 3;
        }
        break;
    case 3:
        me->m_step = 0;
        return 1;
    default:
        f_DllHologramMail_000001F0(0, 0, 0);
        break;
    }
    return 0;
}
