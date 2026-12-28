// file: src/main/unsorted/_ZN3app13wazaomoidashi14SelectWazaProcD1Ev__DllWazaOmoidashi_0x00002E24.cpp
#include "types.h"

// Destructors of the move reminder's processes and of its upper view.
// Class names are the game's, except the Unk_ and t_ ones; the fields, sizes and method names are guesses.

class Unk_Work {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class t_DllWazaOmoidashi_000006A8 {
public:
    ~t_DllWazaOmoidashi_000006A8();
};

class t_DllWazaOmoidashi_00000640 {
public:
    ~t_DllWazaOmoidashi_00000640();

    u32 unk_0;
};

extern "C" {
void f_DllWazaOmoidashi_00000558(void*);
void f_DllWazaOmoidashi_00000568(void*);
}

template <class T>
inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllWazaOmoidashi_00000568(unk_14);
            unk_14 = 0;
        }
    }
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

    u8 pad_4[0x10];
    void* unk_14;
};

class GameProc : public BaseProcess {
public:
    virtual ~GameProc() {}

    u8 pad_18[8];
};
}
}

class t_DllWazaOmoidashi_00000560 {
public:
    virtual ~t_DllWazaOmoidashi_00000560();

    u8 pad_4[0x14];
};

class t_DllWazaOmoidashi_00000228 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllWazaOmoidashi_00000228();

    u8 pad_4[0x70];
};

namespace app {
namespace wazaomoidashi {
class LowerViewListener {
public:
    virtual ~LowerViewListener() {}

    u32 unk_4;
};

class SelectWazaProc : public gfl::proc::GameProc, public t_DllWazaOmoidashi_00000560, public LowerViewListener {
public:
    virtual ~SelectWazaProc();

    Unk_Work* unk_40;
    u32* unk_44;
};

class UpperContestView : public t_DllWazaOmoidashi_00000228 {
public:
    virtual ~UpperContestView();

    t_DllWazaOmoidashi_00000640 unk_74;
};

class Proc : public gfl::proc::BaseProcess {
public:
    virtual ~Proc();

    u8 pad_18[0x14];
    void* unk_2C;
    t_DllWazaOmoidashi_000006A8* unk_30;
};
}
}

//! DllWazaOmoidashi:0x00002E24 _ZN3app13wazaomoidashi14SelectWazaProcD1Ev
app::wazaomoidashi::SelectWazaProc::~SelectWazaProc() {
    if (unk_44 != 0) {
        delete unk_44;
        unk_44 = 0;
    }
    if (unk_40 != 0) {
        unk_40->vf18();
        unk_40 = 0;
    }
    f_DllWazaOmoidashi_00000558(static_cast<t_DllWazaOmoidashi_00000560*>(this));
}
