// file: src/main/unsorted/_ZN3app19battle_party_select8ViewWorkD0Ev.cpp
#include "types.h"

// The destructors of app::battle_party_select::ViewWork (bases app::ui::UIView at 0 and
// app::ui::UIInputListener at +0x74). Class names are the game's, except the Unk_/t_ ones;
// the fields, the steps of the base destructor and the callee names are guesses.

extern "C" {
void f_DllBattlePartySelect_00000398(void*);  // code.bin 0x00347454
void f_DllBattlePartySelect_000003A0(void*);  // code.bin 0x00347608
void f_DllBattlePartySelect_000003A8();       // code.bin 0x001E0DE4
void f_DllBattlePartySelect_000003B0();       // code.bin 0x001DDDD8
void f_DllBattlePartySelect_000003B8(void*);  // code.bin 0x0033E088
void f_DllBattlePartySelect_000003C0(void*);  // code.bin 0x0033DC80
}

class t_DllBattlePartySelect_000003C8 {  // app::ui::UIResponder, known by its destructor (code.bin 0x0033E2D8)
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllBattlePartySelect_000003C8();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
};

class Unk_Part_000013D0 {
public:
    virtual ~Unk_Part_000013D0();
};

template <typename T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

template <typename T>
static void Release(T*& p) {
    if (p != 0) {
        f_DllBattlePartySelect_00000398(p);
        f_DllBattlePartySelect_000003A0(p);
        SafeDelete(p);
    }
}

namespace app {
namespace ui {

class UIView : public t_DllBattlePartySelect_000003C8 {
public:
    u8 pad_4[0x70];
};

class UIInputListener {
public:
    virtual bool UIInputListener_vf0(u32 a1);
};

}
}

namespace app {
namespace battle_party_select {

class ViewWork : public ::app::ui::UIView, public ::app::ui::UIInputListener {
public:
    virtual ~ViewWork();

    u8 pad_78[8];
    Unk_Part_000013D0* m_80;
    Unk_Part_000013D0* m_84;
};

//! DllBattlePartySelect:0x000013D0 _ZN3app19battle_party_select8ViewWorkD0Ev set=fpreg
ViewWork::~ViewWork() {
    Release(m_84);
    SafeDelete(m_80);
    f_DllBattlePartySelect_000003A8();
    f_DllBattlePartySelect_000003B0();
    f_DllBattlePartySelect_000003B8(this);
    f_DllBattlePartySelect_000003C0(this);
}

}
}
