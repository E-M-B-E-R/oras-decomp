// file: src/main/unsorted/f_DllBox_00013540__DllBox_0x00013540.cpp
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
void f_DllBox_00011A14(Unk_BoxView*, u32, void*, u32, u32);
void f_DllBox_000132B4(void*, void*, s32, u32);
}

//! DllBox:0x00013540 f_DllBox_00013540 set=fpreg
extern "C" {
bool f_DllBox_00000190(void*, u32);
bool f_DllBox_00000188(void*, u32);
void f_DllBox_00010FFC(Unk_BoxView*, void*, u32, u32);
void f_DllBox_00011928(Unk_BoxView*, void*, void*, u32, u32, void*);
}
static bool IsLast(const Unk_BoxTask* task) {
    const Unk_BoxPart* part = &task->m_part;
    return part->m_at < 0x1E && static_cast<u16>(part->m_index) == 0xFF && f_DllBox_00000190(part->m_link->unk_8, 3);
}
static void ShowMember(Unk_BoxTask* task, s32 index, u32 at) {
    Unk_BoxWork* work = task->m_work;
    f_DllBox_000132B4(work->unk_504, work->m_member, index, at);
}
static u32 Leave(Unk_BoxTask* task, u32 next, u32 result) {
    task->m_part.m_next = next;
    return result;
}
extern "C" u32 f_DllBox_00013540(Unk_BoxTask* task) {
    Unk_BoxPart* part = &task->m_part;
    Unk_BoxWork* work = task->m_work;
    if (IsLast(task)) {
        f_DllBox_00011A14(work->m_view, 4, &task->unk_54, 0, 0);
    } else if (f_DllBox_00000188(work->m_member, 2)) {
        f_DllBox_00011A14(work->m_view, 5, &task->unk_54, 0, 0);
    } else {
        f_DllBox_000001F8(0, 0, 0);
    }
    f_DllBox_00010FFC(work->m_view, work->m_body, part->m_at, 0);
    ShowMember(task, part->m_index, part->m_at);
    f_DllBox_00011928(work->m_view, work->m_body, work->m_member, part->m_at, part->unk_34, part->unk_28);
    return Leave(task, part->m_link->unk_24 == 3 ? 0x2A : 8, 4);
}
