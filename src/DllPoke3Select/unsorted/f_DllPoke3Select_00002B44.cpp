// file: src/main/unsorted/_ZN3app11poke3select4View4vf13Ej.cpp
// View slot 13 passes a count on to a helper of the object at +0x7c; layout is a guess.
#include "types.h"

void f_DllPoke3Select_00002B4C(void* p, u32 count);  // a guess at its parameters

namespace app {
namespace poke3select {
class View {
public:
    virtual ~View();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 count);

    u8 pad_4[0x78];
    void* m_7c;
};

//! DllPoke3Select:0x00002B44 _ZN3app11poke3select4View4vf13Ej
void View::vf13(u32 count) {
    f_DllPoke3Select_00002B4C(m_7c, count);
}
}
}
