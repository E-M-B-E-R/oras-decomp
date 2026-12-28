// file: src/main/unsorted/f_DllBox_000045A0__DllBox_0x000045A0.cpp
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
void f_DllBox_00000390(Vec3* out, void* layout, u32, u32 pane);
void f_DllBox_00000398(void* layout, u32, u32 pane, const Vec3* position);
}

//! DllBox:0x000045A0 f_DllBox_000045A0
extern "C" {
void f_DllBox_0000F1F0(Unk_BoxView*, void*, f32);
void f_DllBox_0000F140(Unk_BoxView*, f32);
}
static void Add(Vec3* to, const Vec3* by) {
    to->x += by->x;
    to->y += by->y;
    to->z += by->z;
}
static bool Step(Unk_BoxView* view) {
    if (view->m_step == 4) {
        return false;
    }
    Vec3 place;
    f_DllBox_00000390(&place, view->m_layout, 2, view->m_pane);
    Add(&place, &view->m_speed);
    f_DllBox_00000398(view->m_layout, 2, view->m_pane, &place);
    view->m_step++;
    return true;
}
static void Stop(Unk_BoxView* view) {
    f_DllBox_00000398(view->m_layout, 2, view->m_pane, &view->m_end);
}
static void Begin(Unk_BoxTask* task) {
    Unk_BoxPart* part = &task->m_part;
    Unk_BoxWork* work = task->m_work;
    if (work->unk_550 == 1) {
        if (part->m_link->unk_24 == 3) {
            f_DllBox_0000F140(work->m_view, work->unk_54C);
        } else {
            f_DllBox_0000F1F0(work->m_view, work->m_body, work->unk_54C);
        }
    }
}
extern "C" u32 f_DllBox_000045A0(Unk_BoxTask* task) {
    Unk_BoxPart* part = &task->m_part;
    if (!Step(task->m_work->m_view)) {
        Stop(task->m_work->m_view);
        return part->m_next;
    }
    Begin(task);
    return 0x53;
}
