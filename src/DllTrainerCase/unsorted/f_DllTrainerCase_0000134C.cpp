// file: src/main/unsorted/f_DllTrainerCase_0000134C__DllTrainerCase_0x0000134C.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllTrainerCase:0x0000134C f_DllTrainerCase_0000134C set=fpreg
struct Unk_CaseRow {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x14];
    u32 unk_20;
};
struct Unk_CaseArc {
    u8 unk_0[0x78];
};
struct Unk_CaseHeaps {
    u32 unk_0;
    void* unk_4;
};
struct Unk_CaseView {
    u8 pad_0[0x74];
    Unk_CaseHeaps* unk_74;
    u8 pad_78[0x114];
    void* unk_18C;
};
extern "C" {
extern const Unk_CaseRow data_DllTrainerCase_00004048[8];
void f_DllTrainerCase_000002E8(Unk_CaseArc* arc, void* heap, u32 id, u32 a3);
void f_DllTrainerCase_000002F0(void* textures, void* heap, u32 at, u32 arc, u32 data, u32 a5);
void* f_DllTrainerCase_00000238(Unk_CaseView* view, u32 group);
void* f_DllTrainerCase_000002F8(void* group, u32 pane);
void f_DllTrainerCase_000001B8(u32, u32, u32);
void f_DllTrainerCase_00000300(void* textures, u32 at, void* pane, u32 a3, u32 a4);
void f_DllTrainerCase_00000308(Unk_CaseArc* arc);
}
extern "C" void f_DllTrainerCase_0000134C(Unk_CaseView* self) {
    Unk_CaseArc arc;
    f_DllTrainerCase_000002E8(&arc, self->unk_74->unk_4, 0xa0, 1);
    for (s32 i = 0; i < 8; ++i) {
        const Unk_CaseHeaps* heaps = self->unk_74;
        f_DllTrainerCase_000002F0(self->unk_18C, heaps->unk_4, i, 0xa0, data_DllTrainerCase_00004048[i].unk_20, 1);
        void* pane = f_DllTrainerCase_000002F8(f_DllTrainerCase_00000238(self, 0), data_DllTrainerCase_00004048[i].unk_8);
        if (pane == 0) {
            f_DllTrainerCase_000001B8(0, 0, 0);
        }
        f_DllTrainerCase_00000300(self->unk_18C, i, pane, 0, 0);
        void* back = f_DllTrainerCase_000002F8(f_DllTrainerCase_00000238(self, 0), data_DllTrainerCase_00004048[i].unk_4);
        if (back == 0) {
            f_DllTrainerCase_000001B8(0, 0, 0);
        }
        f_DllTrainerCase_00000300(self->unk_18C, i, back, 0, 0);
    }
    f_DllTrainerCase_00000308(&arc);
}
