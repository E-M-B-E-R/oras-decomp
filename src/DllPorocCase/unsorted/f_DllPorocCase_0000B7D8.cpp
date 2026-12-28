// file: src/main/unsorted/_ZN3app10poroc_case4ProcD0Ev.cpp
#include "types.h"

// The deleting destructor of the poroc case's process: it calls the complete destructor (0xB7E8) and frees.
// The complete destructor below follows what the game's does; its names and the layout are guesses, and its
// own code is not matched yet.

void f_DllPorocCase_00000724();          // a guess: called with nothing
void f_DllPorocCase_00000BC4();          // a guess: called with nothing
bool f_DllPorocCase_00000BCC(void* a);   // a guess: whether a part may go
bool f_DllPorocCase_00000BD4(void* a);   // a guess: whether a part may go
void f_DllPorocCase_00000BDC(void* a);   // a guess: ends a part
void f_DllPorocCase_00000AFC(void* a);   // a guess: frees what it is given

// A view, known by its destructor in slot 5.
class t_DllPorocCase_00000214 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPorocCase_00000214();
};

class Unk_PorocObject {
public:
    virtual ~Unk_PorocObject();
};

class t_DllPorocCase_00000BE4 {
public:
    ~t_DllPorocCase_00000BE4();
    u8 pad[4];
};

class t_DllPorocCase_000004FC {
public:
    ~t_DllPorocCase_000004FC();
    void t_DllPorocCase_000004F4();
    u8 pad[4];
};

template <typename T>
static inline void SafeDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}

class Unk_PorocViews {
public:
    virtual void vf0();
    ~Unk_PorocViews() {
        SafeDelete(m_8);
        SafeDelete(m_4);
    }
    t_DllPorocCase_00000214* m_4;
    t_DllPorocCase_00000214* m_8;
};

struct Unk_PorocViews2 {
    ~Unk_PorocViews2() {
        SafeDelete(m_308);
        SafeDelete(m_304);
    }
    u8 pad_0[0x304];
    t_DllPorocCase_00000214* m_304;
    t_DllPorocCase_00000214* m_308;
};

struct Unk_PorocPart {
    u8 pad_0[4];
    void* m_4;
    void* m_8;
};

class Unk_PorocPartObject : public Unk_PorocObject {
public:
    void* m_4;
    void* m_8;
};

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllPorocCase_00000AFC(m_14);
            m_14 = 0;
        }
    }
};
}
}

namespace app {
namespace poroc_case {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();

    Unk_PorocViews2* m_20;
    Unk_PorocViews* m_24;
    u8 pad_28[4];
    t_DllPorocCase_000004FC m_2c;
    u8 pad_30[0x14];
    t_DllPorocCase_00000BE4* m_44;
    Unk_PorocPartObject* m_48;
    Unk_PorocObject* m_4c;
    Unk_PorocObject* m_50;
};

//! DllPorocCase:0x0000B7D8 _ZN3app10poroc_case4ProcD0Ev
Proc::~Proc() {
    SafeDelete(m_24);
    SafeDelete(m_20);
    f_DllPorocCase_00000724();
    f_DllPorocCase_00000BC4();
    SafeDelete(m_50);
    if (m_48->m_4 == 0 || f_DllPorocCase_00000BCC(m_48->m_8)) {
        SafeDelete(m_48);
    }
    if (f_DllPorocCase_00000BD4(m_4c)) {
        SafeDelete(m_4c);
    }
    f_DllPorocCase_00000BDC(m_44);
    SafeDelete(m_44);
    m_2c.t_DllPorocCase_000004F4();
}
}
}
