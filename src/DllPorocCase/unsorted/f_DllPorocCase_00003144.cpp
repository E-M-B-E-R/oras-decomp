// file: src/main/unsorted/f_DllPorocCase_00003144__DllPorocCase_0x00003144.cpp
#include "types.h"

// A method of the view that picks a poroc. The class name is the game's; all other names are guesses.

struct Unk_Row {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    s32 unk_C[3];
};

struct Unk_Poroc {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
};

struct Unk_Case {
    Unk_Poroc porocs[128];
    u8 count;
};

extern "C" {
void* f_DllPorocCase_000004DC(void*);
void f_DllPorocCase_00000594(void*, u32, u32, u32);
void* f_DllPorocCase_00000584(void*);
void f_DllPorocCase_0000059C(void*, u32, u32, u32, u32, u32);
void f_DllPorocCase_00000224(void*, u32, u32, u32);
void* f_DllPorocCase_00000504(void*, u32);
u32 f_DllPorocCase_00000574(void*, u32);
void f_DllPorocCase_000090F8(void*, u32, u32, u32, u32);

}

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void Choose(u32 pane, s32 index);

    u8 unk_4[0x7C];
    Unk_Case* unk_80;
    u8 unk_84[4];
    void* unk_88;
    u8 unk_8C[0x34];
    s32 unk_C0;
    u8 unk_C4[0x19];
    u8 unk_DD;
};

// the pictures of a place when it is free, held and chosen (a guess), and its pane
static const Unk_Row rows[12] = {
    {814, 812, 810, {-1, -1, -1}},
    {809, 807, 805, {-1, -1, -1}},
    {804, 802, 800, {-1, -1, -1}},
    {799, 797, 795, {-1, -1, -1}},
    {794, 792, 790, {-1, -1, -1}},
    {789, 787, 785, {-1, -1, -1}},
    {784, 782, 780, {-1, -1, -1}},
    {815, 816, 819, {-1, -1, -1}},
    {820, 821, 824, {-1, -1, -1}},
    {825, 826, 829, {-1, -1, -1}},
    {830, 831, 834, {-1, -1, -1}},
    {835, 836, 839, {-1, -1, -1}},
};
static const u32 panes[12] = {870, 872, 874, 876, 878, 880, 882, 884, 886, 888, 890, 892};

//! DllPorocCase:0x00003144 f_DllPorocCase_00003144 set=fpreg
extern "C" void f_DllPorocCase_00003144(Unk_View* view, u32 place, u32 index) {
    if (view->unk_80->count != index) {
        u32 kind = view->unk_80->porocs[index].unk_0;
        u32 number = view->unk_80->porocs[index].unk_2;
        f_DllPorocCase_00000594(f_DllPorocCase_000004DC(view), 0, panes[place], 1);
        f_DllPorocCase_0000059C(f_DllPorocCase_00000584(f_DllPorocCase_000004DC(view)), 0, number, 3, 0, 1);
        f_DllPorocCase_00000224(view, 0, panes[place], 8);
        u32 pane = f_DllPorocCase_00000574(f_DllPorocCase_00000504(view, 0), rows[place].unk_4);
        f_DllPorocCase_000090F8(view->unk_88, kind, pane, 0, 0);
    }
}
