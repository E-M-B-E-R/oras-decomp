// file: src/main/unsorted/_ZN3app11poke3select5upper4ViewD0Ev__DllPoke3Select_0x00003A40.cpp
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

class Unk_ModelListener {
public:
    virtual void OnModel();
};

namespace app {
namespace poke3select {
namespace upper {
class View : public t_DllPoke3Select_000002E4, public Unk_ModelListener {
public:
    virtual ~View();
    virtual void v12();
    virtual void v13();

    u8 pad_78[0x18];
    Unk_Owned* m_90;
    u8 pad_94[8];
    Unk_Owned* m_9C;
    Unk_Owned* m_A0;
    u8 pad_A4[0x4C];
    t_DllPoke3Select_000004F4* m_F0;
};
}
}
}

//! DllPoke3Select:0x00003A40 _ZN3app11poke3select5upper4ViewD0Ev set=fpreg
app::poke3select::upper::View::~View() {
    SafeDelete(m_A0);
    if (m_9C) {
        delete m_9C;
        m_9C = 0;
    }
    if (m_90) {
        delete m_90;
        m_90 = 0;
    }
    SafeDelete(m_F0);
    f_DllPoke3Select_000003F4(this);
}
