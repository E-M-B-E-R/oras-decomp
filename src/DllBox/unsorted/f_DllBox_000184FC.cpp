// file: src/main/unsorted/f_DllBox_000184FC__DllBox_0x000184FC.cpp
#include "types.h"
#include "Vec3.h"

// Steps of the box screen. All names are guesses.

struct Unk_BoxLink {
    void* unk_0;
    u32 unk_4;
    void* unk_8;
    void* unk_C;
    u8 unk_10[0x10];
    u32 unk_20;
    u32 unk_24;
};

struct Unk_BoxData {
    u8 unk_0[0x14];
    void* unk_14;
    void* unk_18;
    void* unk_1C;
};

struct Unk_BoxView {
    u32 unk_0;
    void* m_layout;
    u8 unk_8[0x3F4];
    u32 m_pane;
    Vec3 m_speed;
    Vec3 m_end;
    u16 unk_418;
    u16 m_step;
};

struct Unk_BoxCursor {
    u8 unk_0[0x28];
};

struct Unk_BoxWork {
    Unk_BoxView* m_view;
    Unk_BoxData* m_data;
    u8 m_body[0x4F4];
    u8 m_place;
    u8 m_box;
    u8 unk_4FE[3];
    u8 unk_501;
    u8 unk_502[2];
    u8 unk_504[0x1C];
    void* m_member;
    u32 unk_524;
    u16 unk_528;
    u16 unk_52A;
    u8 unk_52C[0xC];
    u8 unk_538;
    u8 unk_539;
    u8 unk_53A[0x12];
    f32 unk_54C;
    u8 unk_550;
    u8 unk_551[7];
    u32 m_state;
};

struct Unk_BoxPart {
    Unk_BoxLink* m_link;
    u8 unk_4[0x19];
    u8 m_kind;
    u8 m_at;
    u8 unk_1F;
    s16 m_index;
    u8 unk_22[2];
    u32 unk_24;
    u8 unk_28[0xC];
    u32 unk_34;
    u32 unk_38;
    u32 m_next;
};

struct Unk_BoxTask {
    void* m_heap;
    Unk_BoxPart m_part;
    u32 unk_44;
    u32 unk_48;
    void* unk_4C;
    Unk_BoxWork* m_work;
    u32 unk_54;
};

struct Unk_BoxPane {
    u32 m_pane;
    u32 m_other;
};

extern "C" {
void f_DllBox_000001F8(u32, u32, u32);
}

//! DllBox:0x000184FC f_DllBox_000184FC set=fpreg
struct Unk_BoxButtons {
    u8 unk_0[0xE40];
    void* m_buttons;
};
extern "C" void f_DllBox_000006E8(void*, u32, u32);
static void SetButton(Unk_BoxButtons* view, u32 button, u32 on) {
    switch (on) {
    case 0:
        f_DllBox_000006E8(view->m_buttons, button, 0);
        break;
    case 1:
        f_DllBox_000006E8(view->m_buttons, button, 1);
        break;
    default:
        f_DllBox_000001F8(0, 0, 0);
        break;
    }
}
extern "C" void f_DllBox_000184FC(Unk_BoxButtons* view, u32 a, u32 b, u32 c, u32 d) {
    SetButton(view, 8, a);
    SetButton(view, 2, b);
    SetButton(view, 0, c);
    SetButton(view, 1, d);
}
