// file: src/main/unsorted/f_DllWazaOboe_000027EC__DllWazaOboe_0x000027EC.cpp
#include "types.h"

// Teardown steps. Names in this file are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllWazaOboe:0x000027EC f_DllWazaOboe_000027EC
class Unk_Screen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};
class Unk_Menu {
public:
    virtual ~Unk_Menu();
    virtual void vf2();
    virtual void vf3();
    virtual void Stop();
};
struct Unk_OboeParts {
    u8 unk_0[0x20];
    Unk_Part* unk_20;
    Unk_Part* unk_24;
    Unk_Menu* unk_28;
    Unk_Screen* screen;
};
extern "C" {
void f_DllWazaOboe_00000540(Unk_Part*);
void f_DllWazaOboe_00000548(Unk_Part*);
void f_DllWazaOboe_00000550(Unk_Part*);
void f_DllWazaOboe_00000558(Unk_Part*);
}
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void f_DllWazaOboe_000027EC(Unk_OboeParts* me) {
    if (me->unk_20 != 0) {
        f_DllWazaOboe_00000540(me->unk_20);
        f_DllWazaOboe_00000548(me->unk_20);
        f_DllWazaOboe_00000550(me->unk_20);
        f_DllWazaOboe_00000558(me->unk_20);
    }
    me->unk_28->Stop();
    Drop(me->unk_28);
    Drop(me->unk_24);
    Drop(me->unk_20);
    if (me->screen != 0) {
        me->screen->Close();
        me->screen = 0;
    }
}
