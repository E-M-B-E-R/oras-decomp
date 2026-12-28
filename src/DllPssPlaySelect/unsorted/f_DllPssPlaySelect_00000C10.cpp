// file: src/main/unsorted/_ZN3app3pss15pss_play_select11GraphicWorkD1Ev__DllPssPlaySelect_0x00000C10.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! DllPssPlaySelect:0x00000C10 _ZN3app3pss15pss_play_select11GraphicWorkD1Ev
extern "C" void f_DllPssPlaySelect_00000278(void*);
extern "C" void f_DllPssPlaySelect_00000280(void*);
// The first base, known by its destructor.
class t_DllPssPlaySelect_00000288 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPssPlaySelect_00000288();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    u8 pad_4[0x70];
};
namespace app {
namespace ui {
class UIInputListener {
public:
    virtual ~UIInputListener() {}
};
}  // namespace ui
}  // namespace app
namespace app { namespace pss { namespace pss_play_select {
class GraphicWork : public ::t_DllPssPlaySelect_00000288, public ::app::ui::UIInputListener {
public:
    virtual ~GraphicWork();
};
GraphicWork::~GraphicWork() {
    f_DllPssPlaySelect_00000278(this);
    f_DllPssPlaySelect_00000280(this);
}
}}}
