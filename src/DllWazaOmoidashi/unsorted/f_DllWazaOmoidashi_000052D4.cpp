// file: src/main/unsorted/_ZN3app13wazaomoidashi9UpperViewD0Ev__DllWazaOmoidashi_0x000052D4.cpp
//! DllWazaOmoidashi:0x000052D4 _ZN3app13wazaomoidashi9UpperViewD0Ev set=fpreg
#include "types.h"
struct t_DllWazaOmoidashi_00000228 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllWazaOmoidashi_00000228();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
};
namespace app {
namespace wazaomoidashi {
// a guess: a step between the two that adds nothing
class Unk_UpperBase : public t_DllWazaOmoidashi_00000228 {
public:
    virtual ~Unk_UpperBase() {}
    void f_DllWazaOmoidashi_000004D0();
};

class UpperView : public Unk_UpperBase {
public:
    virtual ~UpperView();
};
UpperView::~UpperView() {
    f_DllWazaOmoidashi_000004D0();
}
}
}
