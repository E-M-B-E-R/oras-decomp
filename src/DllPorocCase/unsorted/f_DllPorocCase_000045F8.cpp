// file: src/main/unsorted/_ZN3app10poroc_case12select_poroc17View_Lower_SelectD1Ev__DllPorocCase_0x000045F8.cpp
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

//! DllPorocCase:0x000045F8 _ZN3app10poroc_case12select_poroc17View_Lower_SelectD1Ev set=fpreg
extern "C" {
void f_DllPorocCase_00002E78(void*);
void f_DllPorocCase_0000071C(void*, s32);
void f_DllPorocCase_00000184(void*);
void* f_DllPorocCase_00000724();
void f_DllPorocCase_0000072C(void*);
void f_DllPorocCase_000004EC(void*);
void f_DllPorocCase_0000020C(void*);
}
class t_DllPorocCase_00000214 {  // the view base, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPorocCase_00000214();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    u8 pad_4[0x70];
};
class Unk_PaneListener {
public:
    virtual void Listener_vf0();
    virtual void Listener_vf1();
    virtual void Listener_vf2();
    virtual void Listener_vf3();
    virtual void Listener_vf4();
    virtual void Listener_vf5();
    virtual void Listener_vf6();
    virtual void Listener_vf7();
    virtual void Listener_vf8();
    virtual void Listener_vf9();
    virtual void Listener_vf10();
};
class Unk_PaneCallBack {
public:
    virtual void CallBack_vf0();
};
class Unk_PorocIcons {
public:
    virtual ~Unk_PorocIcons();
    void Release() {
        if (m_page != -1) {
            f_DllPorocCase_0000071C(m_files, m_page);
        }
        if (m_buffer != 0) {
            f_DllPorocCase_00000184(m_buffer);
        }
    }
    u32 unk_4;
    void* m_buffer;
    void* m_files;
    u32 unk_10;
    s32 m_page;
};
namespace app {
namespace poroc_case {
namespace select_poroc {
class View_Lower_Select : public t_DllPorocCase_00000214, public Unk_PaneListener, public Unk_PaneCallBack {
public:
    virtual ~View_Lower_Select();
    u8 pad_7C[0x10];
    Unk_PorocIcons* m_icons;
    Unk_Object* unk_90;
    u8 pad_94[0x3C];
    Unk_Object* unk_D0;
    Unk_Object* unk_D4;
    Unk_Object* unk_D8;
};
View_Lower_Select::~View_Lower_Select() {
    SafeDelete(unk_D0);
    SafeDelete(unk_D8);
    SafeDelete(unk_D4);
    f_DllPorocCase_00002E78(this);
    m_icons->Release();
    SafeDelete(m_icons);
    SafeDelete(unk_90);
    f_DllPorocCase_0000072C(f_DllPorocCase_00000724());
    f_DllPorocCase_000004EC(this);
    f_DllPorocCase_0000020C(this);
}
}
}
}
