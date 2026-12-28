// file: src/main/unsorted/f_DllBox_0000A7C0__DllBox_0x0000A7C0.cpp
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
}


//! DllBox:0x0000A7C0 f_DllBox_0000A7C0 set=fpreg
extern "C" {
bool f_DllBox_000003B8(void*);
void f_DllBox_00000368(void*, u16*, u16*);
u32 f_DllBox_000003A0(void*);
u8 f_DllBox_00012FC8(Unk_BoxView*, u32, u32, u32);
void f_DllBox_000001D0(u32, u32, s32, u32);
}
static bool TakeTouch(Unk_BoxData* data, u16* x, u16* y) {
    if (!f_DllBox_000003B8(data->unk_14)) {
        return false;
    }
    if (x != 0 && y != 0) {
        f_DllBox_00000368(data->unk_14, x, y);
    }
    return true;
}
extern "C" u32 f_DllBox_0000A7C0(Unk_BoxTask* task) {
    Unk_BoxPart* part = &task->m_part;
    Unk_BoxWork* work = task->m_work;
    if (TakeTouch(work->m_data, &work->unk_528, &work->unk_52A)) {
        return 0x38;
    }
    if (work->unk_538 == work->unk_539 &&
        f_DllBox_00012FC8(work->m_view, f_DllBox_000003A0(part->m_link->unk_0), work->unk_528, work->unk_52A) == work->unk_538) {
        f_DllBox_000001D0(0x60001, 0, -1, 0);
        part->m_index = work->unk_538;
        return 0x37;
    }
    f_DllBox_000001D0(0x60004, 0, -1, 0);
    Unk_BoxData* data = work->m_data;
    f_DllBox_000122D0(task, 1, part->m_kind, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)));
    return 0x36;
}
