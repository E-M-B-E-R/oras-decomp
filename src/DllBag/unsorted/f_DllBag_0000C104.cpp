// file: src/main/unsorted/f_DllBag_0000C104__DllBag_0x0000C104.cpp
#include "types.h"

// Names are guesses; only the offsets are known.
struct Unk_Deletable { virtual ~Unk_Deletable(); };
struct Unk_Member;
struct Unk_Team;
struct Unk_BagSetup {
    u8 kind;
    u8 index : 4;
    u8 flags : 4;
    u8 pad_2[0x2A];
    void* team;
    void* party;
    void* video;
    void* unk_38;
};
struct Unk_BagRoot {
    u8 pad_0[8];
    void* layout;
    u8 pad_C[8];
    u8 unk_14;
    u8 pad_15[7];
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[0x39];
    void* unk_58;
    void* model;
    u8 pad_60[8];
    s8 unk_68;
    s8 unk_69;
};
struct Unk_BagInput { u8 pad_0[0xC]; void* buttons; u32 touch; };
struct Unk_BagItem { u16 id; u16 count; };
struct Unk_BagSale { u16 id; u16 count; u32 number; s32 price; };
struct Unk_BagTarget { void* member; u16 species; s8 index; u8 unk_7; };
struct Unk_BagWork {
    Unk_BagRoot* root;
    Unk_BagInput* input;
    u8 pad_8[8];
    void* unk_10;
    void* unk_14;
    u8 pad_18[8];
    Unk_Deletable* unk_20;
    Unk_Deletable* unk_24;
    u8 pad_28[4];
    u8 unk_2C;
    u8 pad_2D[0x1B];
    u32 count;
    Unk_BagSale sale;
    Unk_BagTarget target;
    u8 pad_60[0x71C];
    u32 unk_77C;
};
struct Unk_BagBuffer { u8* data; u32 size; };
struct Unk_BagPart {
    Unk_BagSetup* setup;
    u8 pad_4[0x30];
    u32 unk_34;
    u8 pad_38[4];
    u32 next;
    u32 state;
    u32 unk_44;
    Unk_BagBuffer buffer;
};
struct Unk_BagStep {
    u32 unk_0;
    void* heap;
    Unk_BagPart part;
    Unk_BagWork* work;
    u8 unk_5C[4];
};

extern "C" {
void f_DllBag_000002D0(void*, u32*, f32*);
void f_DllBag_00000588(void*, u32, u32, f32);
void* f_DllBag_00000830(void*);
void f_DllBag_00000328(void*);
}

//! DllBag:0x0000C104 f_DllBag_0000C104
extern "C" void f_DllBag_0000C104(Unk_BagStep* me, u32 pane) {
    Unk_BagPart* part = &me->part;
    if (me->work->unk_14 != 0) {
        u32 motion;
        f32 frame;
        f_DllBag_000002D0(me->work->unk_14, &motion, &frame);
        f_DllBag_00000588(part->setup->unk_38, pane, motion, frame);
        if (me->work->unk_14 != 0) {
            f_DllBag_00000328(f_DllBag_00000830(me->work->unk_14));
            me->work->unk_14 = 0;
        }
    }
}
