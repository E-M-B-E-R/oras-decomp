// file: src/main/unsorted/f_DllWazaOmoidashi_000024D4__DllWazaOmoidashi_0x000024D4.cpp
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
bool f_DllWazaOmoidashi_00000180(void*);
void f_DllWazaOmoidashi_00000188(void*);
void f_DllWazaOmoidashi_00000360(u32, u32, s32, u32);
u32 f_DllWazaOmoidashi_000003E0(void*);
void f_DllWazaOmoidashi_000003E8();
void* f_DllWazaOmoidashi_000003F0();
void* f_DllWazaOmoidashi_000003F8(void*, u32);
void* f_DllWazaOmoidashi_00000400(void*, u32);
u32 f_DllWazaOmoidashi_00000408(void*, u32, u32);
u32 f_DllWazaOmoidashi_00000410(void*);
void f_DllWazaOmoidashi_00000418(void*);
void f_DllWazaOmoidashi_00000420(void*);
void f_DllWazaOmoidashi_0000212C(void*);
u32 f_DllWazaOmoidashi_00002C5C(void*);
}

//! DllWazaOmoidashi:0x000024D4 f_DllWazaOmoidashi_000024D4 set=fpreg
extern "C" void f_DllWazaOmoidashi_000024D4(Unk_LowerContest* self) {
    if (f_DllWazaOmoidashi_00000180(self)) {
        f_DllWazaOmoidashi_00002C5C(self);
        if (self->unk_A5) {
            f_DllWazaOmoidashi_0000212C(self);
            u32 busy = f_DllWazaOmoidashi_00002C5C(self);
            if (f_DllWazaOmoidashi_000003E0(self->unk_98) == 0) {
                f_DllWazaOmoidashi_000003E8();
                void* input = f_DllWazaOmoidashi_000003F0();
                void* keys = f_DllWazaOmoidashi_000003F8(input, 1);
                void* touch = f_DllWazaOmoidashi_00000400(input, 0);
                if (f_DllWazaOmoidashi_00000408(keys, 1, 0) && !f_DllWazaOmoidashi_00000410(touch) && busy == 0) {
                    f_DllWazaOmoidashi_00000360(0x60001, 0, -1, 0);
                    self->unk_B8 = 1;
                    f_DllWazaOmoidashi_00002C5C(self);
                }
            }
        }
        f_DllWazaOmoidashi_00000418(self->unk_5C);
        f_DllWazaOmoidashi_00000188(self);
        f_DllWazaOmoidashi_00002C5C(self);
        f_DllWazaOmoidashi_00000420(self->unk_A8);
    }
}
