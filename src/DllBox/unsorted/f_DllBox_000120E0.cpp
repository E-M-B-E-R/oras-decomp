// file: src/main/unsorted/f_DllBox_000120E0__DllBox_0x000120E0.cpp
#include "types.h"

// Names are guesses; only the offsets are known.
struct Unk_Deletable { virtual void Update(); virtual ~Unk_Deletable(); };
struct Unk_BoxRoot { u32 unk_0; void* layout; void* input; };
struct Unk_BoxData { u8 pad_0[0x18]; Unk_Deletable* model; void* file; };
struct Unk_BoxScene { u8 pad_0[0x24]; s32 mode; };
struct Unk_BoxWork {
    Unk_BoxRoot* root;
    Unk_BoxData* data;
    u8 pad_8[0x518];
    u32 unk_520;
    u8 pad_524[0x14];
    u8 unk_538;
    u8 unk_539;
    u8 pad_53A[0x12];
    f32 unk_54C;
    u8 unk_550;
};
struct Unk_BoxSystem { u8 pad_0[8]; void* input; u8 pad_C[0x18]; s32 mode; };
struct Unk_BoxPart {
    Unk_BoxSystem* system;
    u8 pad_4[0x19];
    u8 unk_1D;
    u8 pad_1E[2];
    u16 unk_20;
    u8 pad_22[2];
    u8 unk_24[0x18];
    u32 next;
    u32 state;
};
struct Unk_BoxTask {
    u32 unk_0;
    Unk_BoxPart part;
    u8 pad_48[8];
    Unk_BoxWork* work;
    u8 unk_54[4];
};
struct Unk_BoxPane { u32 pane; u32 unk_4; };
struct Unk_BoxRow { u32 pane; u32 unk_4; u32 unk_8; };
struct Unk_Point { f32 x; f32 y; };

extern "C" {
bool f_DllBox_00000190(void*, u32);
void f_DllBox_000001B8(void*, u32, u32, u32);
extern const u32 data_DllBox_00020000[];
}

//! DllBox:0x000120E0 f_DllBox_000120E0
extern "C" void f_DllBox_000120E0(Unk_BoxTask* me, u32 index) {
    Unk_BoxPart* part = &me->part;
    Unk_BoxWork* work = me->work;
    if (part->unk_20 == 0xFF && f_DllBox_00000190(part->system->input, 3)) {
        f_DllBox_000001B8(work->root->layout, 2, data_DllBox_00020000[index], 1);
    } else {
        f_DllBox_000001B8(work->root->layout, 2, data_DllBox_00020000[index], 0);
    }
}
