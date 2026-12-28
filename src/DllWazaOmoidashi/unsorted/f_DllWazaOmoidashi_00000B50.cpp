// file: src/main/unsorted/_ZN3app13wazaomoidashi10ParentViewD2Ev__DllWazaOmoidashi_0x00000B50.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllWazaOmoidashi:0x00000B50 _ZN3app13wazaomoidashi10ParentViewD2Ev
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

    u8 pad_4[0x58];
    class Unk_Renderer* m_renderer;
    u8 pad_60[0x14];
};

typedef t_DllWazaOmoidashi_00000228 Unk_View;

class Unk_Renderer {
public:
    virtual ~Unk_Renderer();
};

extern "C" {
void f_DllWazaOmoidashi_00000210(Unk_View* view);
void f_DllWazaOmoidashi_00000218(Unk_Renderer* renderer);
void f_DllWazaOmoidashi_00000220(Unk_View* view);
}

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace wazaomoidashi {
class ParentView : public Unk_View {
public:
    virtual ~ParentView();
    virtual void vf8();

    u32 unk_74;
    Unk_View* m_upper;
    Unk_View* m_lower;
    Unk_View* m_upperContest;
    Unk_View* m_lowerContest;
    Unk_Renderer* unk_88;
    Unk_Renderer* unk_8C;
};

ParentView::~ParentView() {
    f_DllWazaOmoidashi_00000210(m_lowerContest);
    SafeDelete(m_lowerContest);
    f_DllWazaOmoidashi_00000210(m_upperContest);
    SafeDelete(m_upperContest);
    f_DllWazaOmoidashi_00000210(m_lower);
    SafeDelete(m_lower);
    f_DllWazaOmoidashi_00000210(m_upper);
    SafeDelete(m_upper);
    f_DllWazaOmoidashi_00000218(m_renderer);
    SafeDelete(m_renderer);
    SafeDelete(unk_88);
    SafeDelete(unk_8C);
    f_DllWazaOmoidashi_00000220(this);
}
}
}
