// file: src/main/unsorted/f_DllBox_00007C70__DllBox_0x00007C70.cpp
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
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_000001B8(void*, u32, u32, u32);
bool f_DllBox_00000328(void*, u32, u32);
void f_DllBox_0001145C(Unk_BoxView*, void*, u32, u32, u32, u32);
void f_DllBox_00011350(Unk_BoxTask*, u32);
void f_DllBox_00011A14(Unk_BoxView*, u32, void*, u32, u32);
}

//! DllBox:0x00007C70 f_DllBox_00007C70 set=fpreg
extern "C" {
extern const u32 data_DllBox_000211EC[];
void f_DllBox_00010C3C(Unk_BoxView*, const u32*, u32, void*);
void f_DllBox_000118B4(Unk_BoxTask*, u32, u32);
}
static void ShowPanes(Unk_BoxView* view, u32 on) {
    f_DllBox_000001B8(view->m_layout, 2, 0x10C, on);
    f_DllBox_000001B8(view->m_layout, 2, 0x10E, on);
}
static void HidePanes(Unk_BoxView* view) {
    u16 on = 0;
    ShowPanes(view, on);
}
static bool IsDone(Unk_BoxView* view, u32 group, u32 pane) {
    return f_DllBox_00000328(view->m_layout, group, pane);
}
static void ShowKeys(Unk_BoxTask* task) {
    Unk_BoxWork* work = task->m_work;
    f_DllBox_00010C3C(work->m_view, data_DllBox_000211EC, 4, &task->unk_54);
    f_DllBox_00011A14(work->m_view, 9, &task->unk_54, 0, 0);
}
extern "C" u32 f_DllBox_00007C70(Unk_BoxTask* task) {
    Unk_BoxPart* part = &task->m_part;
    Unk_BoxWork* work = task->m_work;
    if (!IsDone(work->m_view, 2, 0x7A)) {
        return 0x5F;
    }
    ShowKeys(task);
    f_DllBox_0001145C(work->m_view, &part->unk_24, 1, 1, 1, 1);
    HidePanes(work->m_view);
    f_DllBox_00011350(task, 0);
    f_DllBox_000118B4(task, 0x2B, 1);
    Unk_BoxData* data = work->m_data;
    f_DllBox_000122D0(task, 1, 0, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)));
    part->m_kind = 0;
    return 0x60;
}
