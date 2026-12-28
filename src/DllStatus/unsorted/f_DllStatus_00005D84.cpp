// file: src/main/unsorted/f_DllStatus_00005D84__DllStatus_0x00005D84.cpp
#include "types.h"

// The status screens: the steps of a page. Names are guesses.

//! DllStatus:0x00005D84 f_DllStatus_00005D84 set=fpreg
struct Unk_CellRow {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[0x1E];
    u8 unk_26;
    u8 unk_27;
    u8 unk_28;
    u8 unk_29;
    u8 unk_2A;
    u8 unk_2B;
};
extern "C" {
extern const Unk_CellRow data_DllStatus_0001071C[];
void* f_DllStatus_00000200(void*, u32);
void* f_DllStatus_000002F8(u32 size, void* heap);
void f_DllStatus_00000470(void*, void* heap, u32 cell, void* layout, u32 a, u8 b, u8 c, u8 d, u8 e, u8 f, u8 g);
void f_DllStatus_00000478(void*, u32 cell, u32 a);
void f_DllStatus_00000480(void*, u32 cell, u32 a);
}
class t_DllStatus_00000468 {
public:
    t_DllStatus_00000468(void* heap, void* parent, u32 count, u32 a);
    static void* operator new(u32 size, void* heap) throw() { return f_DllStatus_000002F8(size, heap); }
    u8 pad_0[0x30];
};
struct Unk_CellPanel {
    u8 pad_0[0x18];
    t_DllStatus_00000468* m_cells;
};
extern "C" void f_DllStatus_00005D84(Unk_CellPanel* me, void* heap, void* parent) {
    void* layout = f_DllStatus_00000200(me, 0);
    me->m_cells = new (heap) t_DllStatus_00000468(heap, parent, 4, 0x23);
    for (u32 i = 0; i < 4; i++) {
        f_DllStatus_00000470(me->m_cells, heap, i, layout, data_DllStatus_0001071C[i].unk_4, data_DllStatus_0001071C[i].unk_26, data_DllStatus_0001071C[i].unk_28, data_DllStatus_0001071C[i].unk_27, data_DllStatus_0001071C[i].unk_2A, data_DllStatus_0001071C[i].unk_2B, 0);
        f_DllStatus_00000478(me->m_cells, i, 5);
        f_DllStatus_00000480(me->m_cells, i, 0x60001);
    }
}
