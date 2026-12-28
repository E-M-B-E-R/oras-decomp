// file: src/main/unsorted/_ZN7contest6ViewerD1Ev__DllContest_0x0000EE4C.cpp
#include "types.h"

// contest::Viewer is the game's name (RTTI). Classes known only by the address of their
// destructor are called after it. Every other name is a guess.

//! DllContest:0x0000EE4C _ZN7contest6ViewerD1Ev
extern "C" {
bool f_DllContest_000005C8(void* model);
void f_DllContest_000005D0(void* model);
u32 f_DllContest_00000500(void* model);
void f_DllContest_000005D8(void* model, u32 form);
void f_DllContest_000001A0(void* memory);
void f_DllContest_000005E0(void* party);
bool f_DllContest_00000600(void* view);
}
class t_DllContest_000005E8 {
public:
    ~t_DllContest_000005E8();
    static void operator delete(void* memory) { f_DllContest_000001A0(memory); }
};
class t_DllContest_000005F0 {
public:
    ~t_DllContest_000005F0();
    static void operator delete(void* memory) { f_DllContest_000001A0(memory); }
};
class t_DllContest_000005F8 {
public:
    ~t_DllContest_000005F8();
    static void operator delete(void* memory) { f_DllContest_000001A0(memory); }
};
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_Scene {
public:
    virtual void v0();
    virtual ~Unk_Scene();
};
struct Unk_Contest {
    u8 pad_0[0x30];
    void* models[4];
    u8 pad_40[0x61];
    bool quit;
};
// btl::BattleViewSystem, called after its destructor
class t_DllContest_00000608 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual ~t_DllContest_00000608();
    u8 pad_4[0xCAC];
};
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
static void SafeFree(void*& p) {
    if (p != 0) {
        f_DllContest_000001A0(p);
        p = 0;
    }
}
namespace contest {
class Viewer : public t_DllContest_00000608 {
public:
    virtual void v0();
    virtual ~Viewer();
    void ResetForms();
    t_DllContest_000005F0* m_parties[2];
    t_DllContest_000005E8* m_members[5];
    u8 pad_CCC[4];
    void* m_unk_CD0;
    void* m_unk_CD4;
    Unk_Owned* m_unk_CD8;
    Unk_Owned* m_unk_CDC;
    t_DllContest_000005F8* m_unk_CE0;
    u8 pad_CE4[0xC];
    Unk_Scene* m_scene;
    Unk_Contest* m_contest;
};
inline void Viewer::ResetForms() {
    for (u32 i = 0; i < 4; i++) {
        if (f_DllContest_000005C8(m_contest->models[i])) {
            f_DllContest_000005D0(m_contest->models[i]);
        }
        switch (f_DllContest_00000500(m_contest->models[i])) {
        case 351:
        case 382:
        case 383:
        case 421:
        case 648:
        case 681:
        case 716:
            f_DllContest_000005D8(m_contest->models[i], 0);
            break;
        }
    }
}
Viewer::~Viewer() {
    ResetForms();
    SafeDelete(m_unk_CD8);
    void*& buffer = m_unk_CD4;
    SafeFree(buffer);
    f_DllContest_000005E0(m_parties[0]);
    f_DllContest_000005E0(m_parties[1]);
    for (u32 i = 0; i < 5; i++) {
        if (m_members[i] != 0) {
            delete m_members[i];
            m_members[i] = 0;
        }
    }
    for (u32 i = 0; i < 2; i++) {
        if (m_parties[i] != 0) {
            delete m_parties[i];
            m_parties[i] = 0;
        }
    }
    void*& work = m_unk_CD0;
    SafeFree(work);
    SafeDelete(m_scene);
    SafeDelete(m_unk_CDC);
    SafeDelete(m_unk_CE0);
    m_contest->quit |= f_DllContest_00000600(this);
}
}
