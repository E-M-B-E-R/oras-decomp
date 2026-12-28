// file: src/main/unsorted/f_DllBox_00011928__DllBox_0x00011928.cpp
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
struct Unk_Place { u32 x; u32 y; };

extern "C" {
const Unk_BoxPane* f_DllBox_00012938(u32 group, u32 a1);
void f_DllBox_0001A014(void*, u32, u32, u32, Unk_Place);
}

//! DllBox:0x00011928 f_DllBox_00011928 set=fpreg
extern "C" void f_DllBox_00011928(void* me, u32 group, u32 value, u32 index, Unk_Place at) {
    const Unk_BoxPane* panes;
    if (index < 30) {
        panes = f_DllBox_00012938(group, 0);
    } else {
        panes = f_DllBox_00012938(group, 3);
        index -= 30;
    }
    f_DllBox_0001A014(me, 2, panes[index].pane, value, at);
}
