// file: src/main/unsorted/f_DllEshop_00002214__DllEshop_0x00002214.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllEshop:0x00002214 f_DllEshop_00002214
struct Unk_EShopView {
    u8 pad_0[0x58];
    u32 unk_58;
    void* unk_5C;
    u8 pad_60[0x1C];
    bool unk_7C;
    u8 pad_7D[7];
    void* unk_84;
    void* unk_88;
    u8 pad_8C[8];
    void* unk_94;
};
extern "C" {
void f_DllEshop_00000478(void* a0, u32 a1, u32 a2);
void f_DllEshop_00000480(void* a0, u32 a1);
void f_DllEshop_00000488(void* a0, u32 a1);
void f_DllEshop_00000490(void* a0);
void f_DllEshop_00000498(void* a0);
}
extern "C" void f_DllEshop_00002214(Unk_EShopView* me) {
    f_DllEshop_00000478(me->unk_5C, me->unk_58, 0);
    f_DllEshop_00000478(me->unk_5C, me->unk_58, 1);
    f_DllEshop_00000480(me->unk_5C, 0);
    if (me->unk_84 != 0) {
        f_DllEshop_00000488(me->unk_84, 0);
    }
    if (me->unk_88 != 0) {
        f_DllEshop_00000490(me->unk_88);
    }
    if (me->unk_94 != 0) {
        f_DllEshop_00000498(me->unk_94);
    }
    me->unk_7C = true;
}
