// file: src/main/unsorted/f_DllFieldDemo_000012EC__DllFieldDemo_0x000012EC.cpp
#include "types.h"
//! DllFieldDemo:0x000012EC f_DllFieldDemo_000012EC set=fpreg
extern "C" {
void* f_DllFieldDemo_00000290(void* a0);
u32 f_DllFieldDemo_00000298(void* a0, u32 a1);
void* f_DllFieldDemo_000002A0(void* a0, u32 a1);
void f_DllFieldDemo_00000340(void* a0, void* a1);
void* f_DllFieldDemo_00000248(void* a0);
void f_DllFieldDemo_00000348(void* a0, void* a1, void* a2);
void f_DllFieldDemo_00000350(void* a0);
void f_DllFieldDemo_00000358(void* a0, void* a1, void* a2, s32 a3, u32 a4, u32 a5);
void f_DllFieldDemo_00000360(void* a0);
void f_DllFieldDemo_00000368(void* a0, void* a1, void* a2, void* a3, void* a4, u32 a5, u32 a6);
void f_DllFieldDemo_00000370(void* a0, void* a1, void* a2, u32 a3);
void f_DllFieldDemo_00000378(void* a0, void* a1);
void* f_DllFieldDemo_000002E0();
void* f_DllFieldDemo_00000380(void* a0);
void f_DllFieldDemo_00000388(void* a0, void* a1);
void f_DllFieldDemo_00000390(void* a0, void* a1);
}
// The names of these structs are guesses.
struct Unk_DemoScene {
    u8 pad_0[0x38];
    void* unk_38;
};
struct Unk_DemoNode {
    u8 pad_0[0x10];
    void* unk_10;
    void* Get() { return unk_10; }
};
struct Unk_DemoSequence {
    u8 pad_0[0xC];
    Unk_DemoNode* unk_C;
    void* GetNode() { return unk_C->unk_10; }
    Unk_DemoNode* GetHolder() { return unk_C; }
};
struct Unk_DemoDraw {
    u8 pad_0[4];
    void* m_graphics;
    u8 pad_8[4];
    Unk_DemoScene* m_scene;
    void* m_model;
    Unk_DemoSequence* m_sequence;
    u8 pad_18[0x18];
    void* unk_30;
    u8 pad_34[0x84];
    void* unk_B8;
    Unk_DemoSequence* GetSequence() { return m_sequence; }
    void* GetSequenceNode() { return m_sequence->unk_C->unk_10; }
};
extern "C" void f_DllFieldDemo_000012EC(Unk_DemoDraw* self) {
    void* targets = f_DllFieldDemo_00000290(self->m_graphics);
    void* left = f_DllFieldDemo_000002A0(targets, f_DllFieldDemo_00000298(self->m_graphics, 0));
    void* right = f_DllFieldDemo_000002A0(targets, f_DllFieldDemo_00000298(self->m_graphics, 2));
    void* scene = self->m_scene->unk_38;
    f_DllFieldDemo_00000340(self->m_sequence, self->m_graphics);
    f_DllFieldDemo_00000348(self->m_model, self->m_graphics, f_DllFieldDemo_00000248(self->m_sequence));
    f_DllFieldDemo_00000350(self->m_model);
    f_DllFieldDemo_00000358(scene, self->m_graphics, f_DllFieldDemo_00000248(self->m_sequence), -1, 1, 0);
    f_DllFieldDemo_00000360(self->m_model);
    f_DllFieldDemo_00000368(scene, self->m_graphics, self->m_sequence->GetNode(), left, right, 3, 0);
    f_DllFieldDemo_00000368(scene, self->m_graphics, self->m_sequence->GetNode(), left, right, 0, 0);
    f_DllFieldDemo_00000368(scene, self->m_graphics, f_DllFieldDemo_00000248(self->m_sequence), left, right, 5, 0);
    Unk_DemoSequence* sequence4 = self->m_sequence;
    f_DllFieldDemo_00000368(scene, self->m_graphics, sequence4->unk_C->unk_10, left, right, 4, 0);
    f_DllFieldDemo_00000370(scene, self->m_graphics, f_DllFieldDemo_00000248(self->m_sequence), 0);
    f_DllFieldDemo_00000378(self->m_sequence, self->m_graphics);
    f_DllFieldDemo_00000388(self->unk_B8, f_DllFieldDemo_00000380(f_DllFieldDemo_000002E0()));
    f_DllFieldDemo_00000368(scene, self->m_graphics, self->m_sequence->GetNode(), left, right, 10, 0);
    f_DllFieldDemo_00000368(scene, self->m_graphics, self->unk_30, left, right, 8, 0);
    f_DllFieldDemo_00000390(self->m_sequence, self->m_graphics);
}
