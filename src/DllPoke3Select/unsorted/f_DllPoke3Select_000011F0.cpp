// file: src/main/unsorted/_ZN3app11poke3select4ViewD0Ev__DllPoke3Select_0x000011F0.cpp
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

extern "C" {
void f_DllPoke3Select_000002DC(void*);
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

namespace app {
namespace poke3select {
namespace lower {
class ViewListener {
public:
    virtual void OnLower();
    virtual void OnLower2();
};
}
namespace upper {
class ViewListener {
public:
    virtual void OnUpper();
};
}
class View : public t_DllPoke3Select_000002E4, public lower::ViewListener, public upper::ViewListener {
public:
    virtual ~View();
    virtual void v12();
    virtual void v13();
    virtual void v14();

    Unk_View* m_7C;
    Unk_View* m_80;
    Unk_Owned* m_84;
};
}
}

//! DllPoke3Select:0x000011F0 _ZN3app11poke3select4ViewD0Ev set=fpreg
app::poke3select::View::~View() {
    f_DllPoke3Select_000002DC(m_80);
    if (m_80) {
        delete m_80;
        m_80 = 0;
    }
    f_DllPoke3Select_000002DC(m_7C);
    if (m_7C) {
        delete m_7C;
        m_7C = 0;
    }
    if (m_84) {
        delete m_84;
        m_84 = 0;
    }
}
