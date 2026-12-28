// file: src/main/unsorted/_ZN3app10poroc_case12select_poroc17View_Lower_Select4vf14Ev.cpp
#include "types.h"

// A view's slot 14: clears a flag of the object at +0x94. The names and the layout are guesses.

struct Unk_PorocSelectParts {
    u8 pad_0[0x6a];
    bool unk_6a;
};

// A base known by its destructor.
class t_DllPorocCase_00000214 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPorocCase_00000214();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void vf14();
};

namespace app {
namespace poroc_case {
namespace select_poroc {
class View_Lower_Select : public t_DllPorocCase_00000214 {
public:
    virtual void vf14();

    u8 pad_4[0x90];
    Unk_PorocSelectParts* m_94;
};

//! DllPorocCase:0x000035A0 _ZN3app10poroc_case12select_poroc17View_Lower_Select4vf14Ev
void View_Lower_Select::vf14() {
    Unk_PorocSelectParts* parts = m_94;
    parts->unk_6a = false;
}
}
}
}
