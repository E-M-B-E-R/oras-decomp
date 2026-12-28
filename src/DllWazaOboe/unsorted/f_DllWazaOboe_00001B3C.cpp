// file: src/main/unsorted/_ZN3app8wazaoboe12LowerContestD1Ev__DllWazaOboe_0x00001B3C.cpp
#include "types.h"

// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

static inline void SafeClose(Unk_Screen*& p) {
    if (p != 0) {
        p->vf18();
        p = 0;
    }
}

//! DllWazaOboe:0x00001B3C _ZN3app8wazaoboe12LowerContestD1Ev set=fpreg
extern "C" {
void f_DllWazaOboe_00000440(void*);
void f_DllWazaOboe_00000448(void*);
void f_DllWazaOboe_00000450(void*);
void f_DllWazaOboe_00000460(void*, u32);
void f_DllWazaOboe_00000468(void*, u32);
}
struct t_DllWazaOboe_00000458 { ~t_DllWazaOboe_00000458(); };  // known by its destructor
struct t_DllWazaOboe_00000470 { ~t_DllWazaOboe_00000470(); u32 unk_0[6]; };  // the same
struct t_DllWazaOboe_00000478 { ~t_DllWazaOboe_00000478(); u32 unk_0[2]; };  // the same
namespace app {
namespace wazaoboe {
class Base {
public:
    virtual ~Base() {}
    u8 pad_4[0x10];
    void* m_files;
    u32 unk_18;
};
class LowerContest : public Base, public t_DllWazaOboe_00000478 {
public:
    virtual ~LowerContest();
    u32 m_file24;
    u32 m_file28;
    u32 m_page2C;
    u32 m_pages[6];
    Unk_Object* m_parts[2];
    t_DllWazaOboe_00000458* unk_50;
    u8 pad_54[8];
    Unk_Screen* unk_5C;
    t_DllWazaOboe_00000470 m_heap;
    Unk_Object* m_list;
};
LowerContest::~LowerContest() {
    f_DllWazaOboe_00000440(m_list);
    f_DllWazaOboe_00000448(m_list);
    SafeDelete(m_list);
    SafeClose(unk_5C);
    f_DllWazaOboe_00000450(&m_heap);
    delete unk_50;
    for (u8 i = 0; i < 2; i++) {
        delete m_parts[i];
    }
    void* files = m_files;
    f_DllWazaOboe_00000460(files, m_file28);
    f_DllWazaOboe_00000460(files, m_file24);
    for (s32 i = 0; i < 6; i++) {
        f_DllWazaOboe_00000468(files, m_pages[i]);
    }
    f_DllWazaOboe_00000468(files, m_page2C);
}
}
}
