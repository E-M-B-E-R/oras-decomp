// file: src/main/unsorted/f_DllPorocCase_00002F08__DllPorocCase_0x00002F08.cpp
#include "types.h"
// Structs, fields and names are guesses; offsets, types and calls are from the binary.
struct Unk_CaseText { u32 unk_0[3]; };
struct Unk_CasePage {
    u8 pad_0[0x9C];
    Unk_CaseText m_texts[3];
    u8 pad_C0[0x34];
    void* m_icons;
    u8 m_F8;
    u8 m_F9;
    u8 m_FA;
    u8 m_FB;
    u8 m_FC;
};
extern "C" {
void* f_DllPorocCase_000004DC(Unk_CasePage*);
Unk_CaseText f_DllPorocCase_00000524(void*, u32, u32);
void f_DllPorocCase_00000224(Unk_CasePage*, u32, u32, u32);
u8 f_DllPorocCase_00000534(void*);
void* f_DllPorocCase_00000544(void*, u32);
void* f_DllPorocCase_0000056C(void*, u32);
u32 f_DllPorocCase_00000574(void*, u32);
void f_DllPorocCase_0000057C(void*, u32, void*, u32, u32, u32, u32, u32);
void* f_DllPorocCase_00000584(void*);
void f_DllPorocCase_0000058C(void*, u32, void*);
void f_DllPorocCase_00000594(void*, u32, u32, u32);
}
// The constant tables of this source file; only the two that this function copies are named.
struct Unk_SixPanes { u32 pane[6]; };
struct Unk_CaseTables {
    u8 pad_0[0x310];
    Unk_SixPanes icons;
    Unk_SixPanes names;
};
extern "C" const Unk_CaseTables data_DllPorocCase_0000FC00;
//! DllPorocCase:0x00002F08 f_DllPorocCase_00002F08 set=fpreg
extern "C" void f_DllPorocCase_00002F08(Unk_CasePage* me, void* team) {
    me->m_FC = 0;
    me->m_FB = 0;
    me->m_FA = 0;
    me->m_F9 = 0;
    me->m_F8 = 0;
    me->m_texts[0] = f_DllPorocCase_00000524(f_DllPorocCase_000004DC(me), 0, 0x32E);
    me->m_texts[1] = f_DllPorocCase_00000524(f_DllPorocCase_000004DC(me), 0, 0x329);
    me->m_texts[2] = f_DllPorocCase_00000524(f_DllPorocCase_000004DC(me), 0, 0x310);
    f_DllPorocCase_00000224(me, 0, 0x2D8, 2);
    f_DllPorocCase_00000224(me, 0, 0x390, 5);
    f_DllPorocCase_00000224(me, 0, 0x2E1, 0xE);
    f_DllPorocCase_00000224(me, 0, 0x2E5, 0xB);
    for (u32 i = 0; i < f_DllPorocCase_00000534(team); i++) {
        void* member = f_DllPorocCase_00000544(team, i);
        Unk_SixPanes icons = data_DllPorocCase_0000FC00.icons;
        u32 pane = f_DllPorocCase_00000574(f_DllPorocCase_0000056C(f_DllPorocCase_000004DC(me), 0), icons.pane[i]);
        f_DllPorocCase_0000057C(me->m_icons, i, member, 0, pane, 0, 0, 0);
        Unk_SixPanes names = data_DllPorocCase_0000FC00.names;
        f_DllPorocCase_0000058C(f_DllPorocCase_00000584(f_DllPorocCase_000004DC(me)), 0, member);
        f_DllPorocCase_00000224(me, 0, names.pane[i], 9);
    }
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x358, 0);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x396, 0);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(me), 0, 0x35A, 0);
}
