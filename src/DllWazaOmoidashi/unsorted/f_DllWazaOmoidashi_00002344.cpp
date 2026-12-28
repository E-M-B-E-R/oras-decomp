// file: src/main/unsorted/f_DllWazaOmoidashi_00002344__DllWazaOmoidashi_0x00002344.cpp
#include "types.h"

// Steps of the move reminder's views and of the process that drives them.
// All names are guesses: only the offsets, the values and the calls are the game's.

extern "C" bool f_DllWazaOmoidashi_000002C0(void*);
extern "C" void f_DllWazaOmoidashi_000002C8(void*);

class Unk_UpperPart {
public:
    bool IsSettled() {
        bool ended = f_DllWazaOmoidashi_000002C0(unk_5C);
        if (ended) {
            f_DllWazaOmoidashi_000002C8(unk_5C);
            ended = true;
        }
        return ended & (unk_B0++ > 3);
    }

    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x50];
    u32 unk_B0;
};

class Unk_LowerPart {
public:
    bool IsSettled() {
        bool ended = f_DllWazaOmoidashi_000002C0(unk_5C);
        if (ended) {
            f_DllWazaOmoidashi_000002C8(unk_5C);
            ended = true;
        }
        return ended & (unk_B4++ > 3);
    }

    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x54];
    u32 unk_B4;
};

struct Unk_SelectProcWork {
    u8 pad_0[0x7C];
    Unk_UpperPart* unk_7C;
    u8 pad_80[0x4];
    Unk_LowerPart* unk_84;
};

struct Unk_SelectProc {
    u8 pad_0[0x40];
    Unk_SelectProcWork* unk_40;
};

struct Unk_WazaRow {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
    u32 unk_18;
};

class Unk_Pane {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

struct Unk_LowerContest {
    u8 pad_0[0x50];
    void* unk_50;
    u8 pad_54[0x4];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x28];
    void* unk_88;
    u8 pad_8C[0x4];
    void* unk_90;
    Unk_Pane* unk_94;
    void* unk_98;
    void* unk_9C;
    void* unk_A0;
    u8 pad_A4;
    u8 unk_A5;
    u8 pad_A6[2];
    void* unk_A8;
    u8 pad_AC[5];
    u8 unk_B1;
    u8 pad_B2[2];
    u32 unk_B4;
    u8 unk_B8;
};

struct Unk_Lower {
    u8 pad_0[0x4C];
    void* unk_4C;
    u8 pad_50[0x8];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x28];
    void* unk_88;
    u8 pad_8C[0x4];
    Unk_Pane* unk_90;
    void* unk_94;
    void* unk_98;
    void* unk_9C;
    u8 pad_A0;
    u8 unk_A1;
    u8 pad_A2[2];
    void* unk_A4;
    u8 pad_A8[5];
    u8 unk_AD;
    u8 pad_AE[2];
    u32 unk_B0;
    u8 unk_B4;
};

struct Unk_Upper {
    u8 pad_0[0x58];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x14];
    u32 unk_74;
};

class Unk_ViewBase {
public:
    virtual void vf0();
    u8 pad_4[0x70];
};

class Unk_ViewListener {
public:
    virtual void vf0();
    u8 pad_4[0x10];
};

class Unk_ListenerView : public Unk_ViewBase, public Unk_ViewListener {
public:
    void* unk_88;
};

extern "C" {
extern const Unk_WazaRow data_DllWazaOmoidashi_00006148[];
void* f_DllWazaOmoidashi_00000270(void*);
void f_DllWazaOmoidashi_00000280(void*, u32, u32);
u32 f_DllWazaOmoidashi_00000358(void*, u32);
u32 f_DllWazaOmoidashi_00000388(void*, u32);
void f_DllWazaOmoidashi_00000390(void*, u32, u32, u32, u32);
void f_DllWazaOmoidashi_00000398(void*, u32, u32, u32);
void f_DllWazaOmoidashi_000003A0(void*, u32, u32, u32);
}

//! DllWazaOmoidashi:0x00002344 f_DllWazaOmoidashi_00002344 set=fpreg
extern "C" void f_DllWazaOmoidashi_00002344(Unk_LowerContest* self, u32 a1, u32 a2, s32 index, u32 waza) {
    if (index == -1) {
        return;
    }
    u32 id = f_DllWazaOmoidashi_00000358(self->unk_88, waza);
    u32 kind = f_DllWazaOmoidashi_00000388(self->unk_90, id);
    f_DllWazaOmoidashi_00000390(self->unk_5C, 0, data_DllWazaOmoidashi_00006148[index].unk_0, 2, kind);
    f_DllWazaOmoidashi_00000280(f_DllWazaOmoidashi_00000270(self->unk_5C), 0, id);
    const Unk_WazaRow& row = data_DllWazaOmoidashi_00006148[index];
    f_DllWazaOmoidashi_00000398(self, 0, row.unk_4, 2);
    f_DllWazaOmoidashi_000003A0(self->unk_5C, 0, row.unk_8[0], 0);
    f_DllWazaOmoidashi_000003A0(self->unk_5C, 0, row.unk_8[1], 0);
    f_DllWazaOmoidashi_000003A0(self->unk_5C, 0, row.unk_8[2], 0);
    f_DllWazaOmoidashi_000003A0(self->unk_5C, 0, row.unk_8[3], 0);
}
