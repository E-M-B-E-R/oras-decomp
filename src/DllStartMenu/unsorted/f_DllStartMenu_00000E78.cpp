// file: src/main/unsorted/_ZN3app10title_menu10MainSystemD0Ev__DllStartMenu_0x00000E78.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllStartMenu:0x00000E78 _ZN3app10title_menu10MainSystemD0Ev
class Unk_View {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~Unk_View();
};
class t_DllStartMenu_000002F0 {
public:
    ~t_DllStartMenu_000002F0();

    u32 unk_0[6];
};
extern "C" void f_DllStartMenu_00000230(t_DllStartMenu_000002F0* heap);
namespace app {
namespace title_menu {
class TitleMenuUIListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
};
class MainSystem : public TitleMenuUIListener {
public:
    virtual ~MainSystem();
    void Release() {
        if (unk_18 != 0) {
            delete unk_18;
            unk_18 = 0;
        }
        f_DllStartMenu_00000230(&unk_1C);
    }

    u8 pad_4[0x14];
    Unk_View* unk_18;
    t_DllStartMenu_000002F0 unk_1C;
};
MainSystem::~MainSystem() {
    Release();
}
}
}
