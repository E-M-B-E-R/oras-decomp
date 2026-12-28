// file: src/main/unsorted/f_DllBox_00014F08__DllBox_0x00014F08.cpp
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
void f_DllBox_000132B4(void*, void*, s32, u32);
}

//! DllBox:0x00014F08 f_DllBox_00014F08
extern "C" {
void f_DllBox_0000F360(Unk_BoxTask*, u32);
void f_DllBox_0001AA10(Unk_BoxView*, s32, void*, void*, void*);
void* f_DllBox_00000210(void*, u32);
void f_DllBox_00010BC0(Unk_BoxView*, u32, void*);
void f_DllBox_0000EF94(Unk_BoxTask*, u32);
}
static void ShowMember(Unk_BoxTask* task, u32 index, u32 at) {
    Unk_BoxWork* work = task->m_work;
    f_DllBox_000132B4(work->unk_504, work->m_member, index, at);
}
extern "C" u32 f_DllBox_00014F08(Unk_BoxTask* task) {
    Unk_BoxPart* part = &task->m_part;
    Unk_BoxWork* work = task->m_work;
    f_DllBox_0000F360(task, 0x81);
    f_DllBox_0001AA10(work->m_view, part->m_index, work->unk_504, work->m_body, work->m_member);
    u32 box = work->m_box;
    u32 at = work->m_place;
    if (box == 0xFE) {
        box = 0;
        at += 0x1E;
    } else if (box == 0xFD) {
        box = 0xFF;
    }
    if (part->m_kind == 2) {
        if (at >= 0x1E) {
            at = work->unk_501 + 0x1E;
        } else {
            at = work->unk_501;
        }
    }
    ShowMember(task, box, at);
    if (at >= 0x1E) {
        f_DllBox_00010BC0(work->m_view, 1, f_DllBox_00000210(part->m_link->unk_C, at - 0x1E));
    } else {
        f_DllBox_00010BC0(work->m_view, 1, work->m_member);
    }
    Unk_BoxData* data = work->m_data;
    f_DllBox_000122D0(task, 1, part->m_kind, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)));
    f_DllBox_0000EF94(task, 0);
    return 0x49;
}
