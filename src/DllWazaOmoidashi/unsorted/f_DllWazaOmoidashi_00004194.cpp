// file: src/main/unsorted/_ZN3app13wazaomoidashi4ProcD0Ev__DllWazaOmoidashi_0x00004194.cpp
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
void f_DllWazaOmoidashi_00000568(void*);
void f_DllWazaOmoidashi_00000698(void*);
void f_DllWazaOmoidashi_000006A0(void*);
void f_DllWazaOmoidashi_000006B0(void*);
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

namespace app {
namespace util {
class Heap {
public:
    virtual ~Heap();

    u8 pad_4[0x14];
};
}
}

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

class SelectWazaProc : public gfl::proc::GameProc, public util::Heap, public LowerViewListener {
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

//! DllWazaOmoidashi:0x00004194 _ZN3app13wazaomoidashi4ProcD0Ev set=fpreg
app::wazaomoidashi::Proc::~Proc() {
    f_DllWazaOmoidashi_00000698(unk_30);
    f_DllWazaOmoidashi_000006A0(unk_30);
    SafeDelete(unk_30);
    f_DllWazaOmoidashi_000006B0(unk_2C);
}
