// file: src/main/unsorted/_ZN3app11poke3select5lower4ViewD0Ev__DllPoke3Select_0x00001F9C.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

struct Unk_View {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~Unk_View();
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}

extern "C" {
void f_DllPoke3Select_000003F4(void*);
}

class t_DllPoke3Select_000003EC {
public:
    ~t_DllPoke3Select_000003EC();
};

class t_DllPoke3Select_000004F4 {
public:
    ~t_DllPoke3Select_000004F4();
};

class t_DllPoke3Select_000002E4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllPoke3Select_000002E4();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();

    u8 pad_4[0x70];
};

class Unk_InputListener {
public:
    virtual void OnInput0();
    virtual void OnInput1();
    virtual void OnInput2();
    virtual void OnInput3();
    virtual void OnInput4();
    virtual void OnInput5();
    virtual void OnInput6();
};

class Unk_CameraListener {
public:
    virtual void OnCamera();
};

namespace app {
namespace poke3select {
namespace lower {
class View : public t_DllPoke3Select_000002E4, public Unk_InputListener, public Unk_CameraListener {
public:
    virtual ~View();
    virtual void v12();
    virtual void v13();
    virtual void v14();

    u8 pad_7C[0xC];
    Unk_Owned* m_88;
    u8 pad_8C[0x18];
    Unk_Owned* m_A4;
    Unk_Owned* m_A8;
    u8 pad_AC[0xC];
    t_DllPoke3Select_000003EC* m_B8;
};
}
}
}

//! DllPoke3Select:0x00001F9C _ZN3app11poke3select5lower4ViewD0Ev set=fpreg
app::poke3select::lower::View::~View() {
    SafeDelete(m_B8);
    if (m_A8) {
        delete m_A8;
        m_A8 = 0;
    }
    if (m_A4) {
        delete m_A4;
        m_A4 = 0;
    }
    SafeDelete(m_88);
    f_DllPoke3Select_000003F4(this);
}
