// file: src/main/unsorted/_ZN3app6report10MainSystem4vf11Ejj.cpp
#include "types.h"

// MainSystem slot 11: starts a request with the value it is given. The names and the layout are guesses.

namespace app {
namespace report {
class MainSystem {
public:
    virtual ~MainSystem();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);

    u8 pad_4[0x6f];
    bool unk_73;
    u8 pad_74[4];
    u32 unk_78;
    u8 pad_7c[0x48];
    u32 unk_c4;
};

//! DllReport:0x00001090 _ZN3app6report10MainSystem4vf11Ejj
void MainSystem::vf11(u32 a1, u32 a2) {
    unk_73 = true;
    unk_78 = a2;
    unk_c4 = 15;
}
}
}
