// file: src/main/unsorted/_ZN9BlinkFunc3vf4Ev__DllKawaigari_0x000384E4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllKawaigari:0x000384E4 _ZN9BlinkFunc3vf4Ev
extern "C" void f_DllKawaigari_00000310(void* object);
class BlinkFunc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    void* m_4;
};
u32 BlinkFunc::vf4() {
    if (m_4 != 0) {
        f_DllKawaigari_00000310(m_4);
        m_4 = 0;
    }
    return 0;
}
