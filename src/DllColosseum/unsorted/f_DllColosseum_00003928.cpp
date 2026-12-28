// file: src/main/unsorted/_ZN3app9colosseum10MainSystemD0Ev__DllColosseum_0x00003928.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllColosseum:0x00003928 _ZN3app9colosseum10MainSystemD0Ev
class t_DllColosseum_00000438 { public: ~t_DllColosseum_00000438(); u32 unk_0[6]; };
extern "C" void f_DllColosseum_00002870(void* me);
namespace app {
namespace colosseum {
class MainSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~MainSystem();
    void Release() {
        if (unk_C != 0) {
            delete unk_C;
            unk_C = 0;
        }
        f_DllColosseum_00002870(this);
    }
    u8 pad_4[8];
    ::Unk_Owned* unk_C;
    ::t_DllColosseum_00000438 unk_10;
};
MainSystem::~MainSystem() {
    Release();
}
}
}
