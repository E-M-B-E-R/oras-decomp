#include "types.h"

// Sets the six lines of a menu to nothing (all names are guesses).

struct Unk_MenuLine {
    u8 kind;
    u8 state;
    u32 value;
};

struct Unk_MenuLines {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    u8 count;
    Unk_MenuLine lines[6];

    Unk_MenuLines() : lines(), unk_1(0), unk_2(0), unk_3(1), count(6) {
        for (u32 i = 0; i < 6; i++) {
            lines[i].kind = 0;
            lines[i].state = 0;
            lines[i].value = 0;
        }
    }
};

struct Unk_MenuLinePane {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void Set(const Unk_MenuLines* lines);
};

struct Unk_MenuLineScreen {
    u8 unk_0[0x54];
    Unk_MenuLinePane* pane;
};

extern "C" void f_DllBattle_0004DB4C(Unk_MenuLineScreen* me, const Unk_MenuLines* lines);

//! DllBattle:0x0005A438 f_DllBattle_0005A438 set=fpreg
extern "C" void f_DllBattle_0005A438(Unk_MenuLineScreen* me) {
    Unk_MenuLines lines;
    f_DllBattle_0004DB4C(me, &lines);
    me->pane->Set(&lines);
}
