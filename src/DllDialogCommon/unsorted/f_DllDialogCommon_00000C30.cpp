// file: src/main/unsorted/_ZN3app6dialog8ViewWorkD0Ev__DllDialogCommon_0x00000C30.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllDialogCommon:0x00000C30 _ZN3app6dialog8ViewWorkD0Ev set=fpreg
extern "C" void f_DllDialogCommon_000002C0(void*);
extern "C" void f_DllDialogCommon_000002C8(void*);
class t_DllDialogCommon_000002D0 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllDialogCommon_000002D0();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    u8 pad_4[0x70];
};
class Unk_InputListener {  // app::ui::UIInputListener
public:
    virtual void Vf0();
};
namespace app { namespace dialog {
class ViewWork : public ::t_DllDialogCommon_000002D0, public ::Unk_InputListener {
public:
    virtual ~ViewWork();
};
ViewWork::~ViewWork() {
    f_DllDialogCommon_000002C0(this);
    f_DllDialogCommon_000002C8(this);
}
}}
