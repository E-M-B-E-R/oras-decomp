// file: src/main/unsorted/sub_00405F80__0x00405F80.cpp
// The same shape as 0x00405DF0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00405F80 sub_00405F80 set=fpreg

struct Unk_Save {
    u8* data;
    u8 pad_4[0x10];
    void* place;
    u8 pad_18[0x168];
    void* extra;
};
struct Unk_Work {
    void* m_0;
    void* m_4;
    void* m_8;
    void* m_C;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1C;
    void* m_20;
    u32 kind;
    u16 m_28;
    u8 mode;
    u32 m_2C;
};
struct Unk_Proc {
    u8 pad_0[0x28];
    void* heap;
    u8 pad_2C[0x10];
    void* heap2;
    u16 id;
    u16 first;
    u16 second;
    u16 step;
};
extern "C" void sub_00405ED4();
extern "C" Unk_Work* sub_003D05E4(Unk_Proc* proc, u32 a, u32 size, void (*start)(), u32 b);
static void Fill(Unk_Work* work, Unk_Save* save, u32 kind, u32 mode) {
    work->m_0 = save->data + 0x3550;
    work->m_4 = save->data + 0x2F798;
    work->m_8 = save->data + 0x3994;
    work->m_C = save->place;
    work->m_10 = save->data + 0x129A0;
    work->m_14 = save->data + 0x2D4;
    work->m_18 = save->data + 0xE80;
    work->m_1C = save->extra;
    work->m_20 = save->data + 0x3418;
    work->kind = kind;
    work->m_28 = 0;
    work->mode = mode;
    work->m_2C = 0;
}
extern "C" void sub_00405F80(Unk_Proc* proc, Unk_Save* save, void* heap, u32 id, u32 first, u32 second) {
    Unk_Work* work = sub_003D05E4(proc, 0x11, 0x34, sub_00405ED4, 0);
    Fill(work, save, 4, 3);
    proc->id = id;
    proc->first = first;
    proc->second = second;
    proc->step = 0;
    proc->heap = heap;
    proc->heap2 = heap;
}
