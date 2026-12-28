// file: src/main/unsorted/_ZN3app3pss12pss_mainmenu11GraphicWorkD0Ev__DllPssMainMenu_0x00001F28.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! DllPssMainMenu:0x00001F28 _ZN3app3pss12pss_mainmenu11GraphicWorkD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void f_DllPssMainMenu_000002A8(void* memory);
extern "C" void f_DllPssMainMenu_000003E0(void*);
extern "C" void f_DllPssMainMenu_000003E8(void*);
class t_DllPssMainMenu_000003F0 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual ~t_DllPssMainMenu_000003F0();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    u8 pad_4[0x70];
};
class Unk_InputListener { public: virtual void lf0(); };
namespace app { namespace pss { namespace pss_mainmenu {
class GraphicWork : public ::t_DllPssMainMenu_000003F0, public ::Unk_InputListener {
public:
    virtual ~GraphicWork();
    void operator delete(void* memory) { f_DllPssMainMenu_000002A8(memory); }
    ::Unk_Owned* m_78;
};
GraphicWork::~GraphicWork() {
    f_DllPssMainMenu_000003E0(this);
    f_DllPssMainMenu_000003E8(this);
    if (m_78 != 0) { delete m_78; m_78 = 0; }
}
} } }
