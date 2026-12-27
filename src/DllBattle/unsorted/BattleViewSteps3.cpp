#include "DllBattle/PanelSpeech.h"

// Steps of the panels and of the parts that run beside the view
// (all names are guesses).

struct Unk_Pn;
struct Unk_Steps;
struct Unk_Proc;

struct Unk_Pn {
    u8 unk_0[0x8];
    u8 b8;
    u8 unk_9[0x53];
    u8 p5C[4];
    u8 unk_60[0x40];
    u8 on;
    u8 pA1[4];
    u8 unk_A5[0x3];
    u8 pA8[4];
    u8 unk_AC[0x38];
    void* sheet;
    u8 unk_E8[0x8];
    u8 uF0;
    u8 unk_F1[0x3];
    u32 uF4;
};

struct Unk_Steps {
    u8 unk_0[0xF0];
    s32 step;
    u8 unk_F4[0x9C];
    Unk_Pn* panel;
};

struct Unk_Proc {
    u8 unk_0[0x3C];
    void* main;
    s32 step;
    u32 sub;
};

struct Unk_WaitPanel {
    u8 unk_0[0x48];
    u8 kind;
    u8 unk_49[0x3];
    Unk_PanelSpeech* speech;
    u8 unk_50[0x18];
    Unk_PanelHold* hold;
    u8 unk_6C[0x24];
    s32 step;
};

extern "C" {
void f_DllBattle_00036074(Unk_WaitPanel* me);
bool f_DllBattle_00014740(void*, u32*);
bool f_DllBattle_00019FE4(void*, u32*);
bool f_DllBattle_0001A2C8(void*, u32*);
void f_DllBattle_00036604(void*);
void f_DllBattle_0005BB9C(u32);
void f_DllBattle_0005C3DC(void*, void*);
bool f_DllBattle_0005C618(void*);
void f_DllBattle_0005EBD0(void*, u32);
}

static void Start(Unk_Pn* panel) {
    panel->uF4 = 0;
    panel->uF0 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(panel->sheet, 1);
}

static void Finish(Unk_Pn* panel) {
    if (panel->on == 0) {
        panel->on = 1;
        f_DllBattle_0005C3DC(panel->p5C, panel->pA1);
        panel->b8 = 1;
    }
}

//! DllBattle:0x000470C0 f_DllBattle_000470C0
extern "C" bool f_DllBattle_000470C0(Unk_Steps* me) {
    switch (me->step) {
        case 0:
            Start(me->panel);
            f_DllBattle_00036604(me->panel->pA8);
            me->step++;
            break;
        case 1:
            if (f_DllBattle_0005C618(me->panel)) {
                Finish(me->panel);
                me->step = 0;
                return true;
            }
            break;
    }
    return false;
}

static void Go(Unk_Proc* me, s32 step) {
    me->step = step;
    me->sub = 0;
}

//! DllBattle:0x0003321C f_DllBattle_0003321C
extern "C" bool f_DllBattle_0003321C(Unk_Proc* me) {
    if (me->main == 0) {
        return true;
    }
    switch (me->step) {
        case 0:
            if (f_DllBattle_00014740(me->main, &me->sub)) {
                Go(me, 1);
            }
            break;
        case 1:
            if (f_DllBattle_0001A2C8(me->main, &me->sub)) {
                Go(me, 2);
            }
            break;
        case 2:
            if (f_DllBattle_00019FE4(me->main, &me->sub)) {
                return true;
            }
            break;
    }
    return false;
}

static bool IsKind(const Unk_WaitPanel* me, u32 kind) {
    return me->kind == kind;
}

//! DllBattle:0x00036710 f_DllBattle_00036710
extern "C" void f_DllBattle_00036710(Unk_WaitPanel* me) {
    if (me->speech == 0) {
        return;
    }
    switch (me->step) {
        case 0:
            me->speech->Update();
            if (!me->speech->GetDone()) {
                return;
            }
            if (me->speech != 0) {
                me->speech->Show(0);
            }
            me->step++;
            if (IsKind(me, 7) && !me->hold->GetOver()) {
                return;
            }
            // fall through
        case 1:
            f_DllBattle_00036074(me);
            if (me->speech != 0) {
                me->speech->Show(1);
                me->speech->Close();
            }
            me->step = 0;
            break;
    }
}
