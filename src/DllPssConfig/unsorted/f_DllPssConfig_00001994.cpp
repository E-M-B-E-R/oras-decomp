// file: src/main/unsorted/_ZN3app3pss10pss_config11GraphicWorkD1Ev__DllPssConfig_0x00001994.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! DllPssConfig:0x00001994 _ZN3app3pss10pss_config11GraphicWorkD1Ev
extern "C" void f_DllPssConfig_000003A8(void*);
extern "C" void f_DllPssConfig_000003B0(void*);
// The first base, known by its destructor.
class t_DllPssConfig_000003B8 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPssConfig_000003B8();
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
namespace app { namespace pss { namespace pss_config {
class GraphicWork : public ::t_DllPssConfig_000003B8, public ::app::ui::UIInputListener {
public:
    virtual ~GraphicWork();
};
GraphicWork::~GraphicWork() {
    f_DllPssConfig_000003A8(this);
    f_DllPssConfig_000003B0(this);
}
}}}
