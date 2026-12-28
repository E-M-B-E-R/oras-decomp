// file: src/main/unsorted/_ZN3app6status5Model3Vf2Ev__DllStatus_0x00009334.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace status {
class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();

    u32 unk_4;
};
}
}

class t_DllStatus_00000318 {
public:
    virtual ~t_DllStatus_00000318();

    u32 unk_4;
};

extern "C" {
void* f_DllStatus_00000290(void*, u32);
void f_DllStatus_000009C8(void*, void*, u32, void*, s32, u32);
void f_DllStatus_000009D0(void*, void*, void*, void*, u32, u32);
void f_DllStatus_000009D8(void*, void*, u32, void*, u32);
extern void* data_DllStatus_00015530;
}

struct Unk_Scene {
    virtual ~Unk_Scene();
    virtual void v2();
    virtual void v3();
    virtual void Stop();
};

struct Unk_View {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~Unk_View();
};

class t_DllStatus_00008DCC {
public:
    ~t_DllStatus_00008DCC();

    u8 pad_0[0x40];
    void* m_40;
};

namespace app {
namespace tool {
class BoxPokeModelListener {
public:
    virtual ~BoxPokeModelListener() {}
};
}
namespace status {
class Model : public IDrawer, public t_DllStatus_00000318, public tool::BoxPokeModelListener {
public:
    virtual ~Model();
    virtual void Vf2();

    t_DllStatus_00008DCC m_14[1];
    Unk_Owned* m_58;
    Unk_Scene* m_5C;
    Unk_View* m_60;
    u8 pad_64[0xB8];
    bool m_11C;
};
}
}

//! DllStatus:0x00009334 _ZN3app6status5Model3Vf2Ev set=fpreg
void app::status::Model::Vf2() {
    if (m_11C) {
        void* screen = data_DllStatus_00015530;
        void* state = f_DllStatus_00000290(screen, 1);
        f_DllStatus_000009C8(m_58, screen, 1, m_5C, -1, 0);
        f_DllStatus_000009D0(m_58, screen, m_5C, state, 0, 0);
        f_DllStatus_000009D8(m_58, screen, 1, m_5C, 0);
    }
}
