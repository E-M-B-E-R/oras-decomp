// file: src/main/unsorted/_ZN3app13wazaomoidashi16LowerContestViewD2Ev__DllWazaOmoidashi_0x00003944.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllWazaOmoidashi:0x00003944 _ZN3app13wazaomoidashi16LowerContestViewD2Ev
class t_DllWazaOmoidashi_00000228 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllWazaOmoidashi_00000228();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();

    u8 pad_4[0x70];
};

typedef t_DllWazaOmoidashi_00000228 Unk_View;

class Unk_PaneCallBack {
public:
    virtual void OnPane0();
    virtual void OnPane1();
    virtual void OnPane2();
    virtual void OnPane3();
};

class Unk_TouchBarListener {
public:
    virtual bool OnTouch0(u32 a);
    virtual void OnTouch1();
    virtual void OnTouch2();
};

class Unk_MsgCallback {
public:
    virtual void OnMessage();
};

class Unk_Text {
public:
    virtual ~Unk_Text();
};

struct Unk_ListA;
struct Unk_ListB;
struct Unk_ListC;

extern "C" {
void* f_DllWazaOmoidashi_000004A8(Unk_ListA* list);
void* f_DllWazaOmoidashi_000004B0(Unk_ListB* list);
void* f_DllWazaOmoidashi_000004B8(Unk_ListC* list);
void f_DllWazaOmoidashi_00000208(void* memory);
void f_DllWazaOmoidashi_000004C0(Unk_Text* text);
void f_DllWazaOmoidashi_000004C8(Unk_Text* text);
void f_DllWazaOmoidashi_000004D0(void* view);
void f_DllWazaOmoidashi_00000210(Unk_View* view);
}

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

static inline void Free(Unk_ListA*& list) {
    if (list != 0) {
        f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_000004A8(list));
        list = 0;
    }
}

static inline void Free(Unk_ListB*& list) {
    if (list != 0) {
        f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_000004B0(list));
        list = 0;
    }
}

static inline void Free(Unk_ListC*& list) {
    if (list != 0) {
        f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_000004B8(list));
        list = 0;
    }
}

namespace app {
namespace wazaomoidashi {
class LowerContestView : public Unk_View, public Unk_PaneCallBack, public Unk_TouchBarListener, public Unk_MsgCallback {
public:
    virtual ~LowerContestView();
    virtual void OnPane0();
    virtual void OnPane1();
    virtual void OnPane2();
    virtual void OnPane3();
    virtual bool OnTouch0(u32 a);
    virtual void OnMessage();

    u8 pad_80[0x14];
    Unk_View* m_window;
    Unk_ListC* m_listC;
    Unk_ListB* m_listB;
    Unk_ListA* m_listA;
    u32 unk_A4;
    Unk_Text* m_text;
    Unk_Text* m_name;
};

LowerContestView::~LowerContestView() {
    Free(m_listA);
    Free(m_listB);
    Free(m_listC);
    f_DllWazaOmoidashi_000004C0(m_text);
    f_DllWazaOmoidashi_000004C8(m_text);
    SafeDelete(m_text);
    f_DllWazaOmoidashi_00000210(m_window);
    SafeDelete(m_window);
    f_DllWazaOmoidashi_000004D0(this);
    SafeDelete(m_name);
}
}
}
