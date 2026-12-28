// file: src/main/unsorted/_ZN3app10poroc_case12select_poroc10View_LowerD0Ev.cpp
#include "types.h"

// The destructor of a view. The names of the class and its namespaces are the game's names. Every other
// name and the layout are guesses.

void f_DllPorocCase_000001FC(void* view);  // a guess: takes a view off its parent
void f_DllPorocCase_00000204(void* a);     // a guess: releases what is given
void f_DllPorocCase_0000020C(void* view);  // a guess: releases the view's parts

// A base known by its destructor.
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

template <typename T>
static inline void SafeDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace poroc_case {
namespace select_poroc {
class View_Lower : public t_DllPorocCase_00000214 {
public:
    virtual ~View_Lower();

    u8 pad_4[0x58];
    Unk_PorocObject* m_5c;
    u8 pad_60[0x14];
    t_DllPorocCase_00000214* m_74;
    t_DllPorocCase_00000214* m_78;
};

//! DllPorocCase:0x00001350 _ZN3app10poroc_case12select_poroc10View_LowerD0Ev
View_Lower::~View_Lower() {
    f_DllPorocCase_000001FC(m_78);
    SafeDelete(m_78);
    f_DllPorocCase_000001FC(m_74);
    SafeDelete(m_74);
    f_DllPorocCase_00000204(m_5c);
    SafeDelete(m_5c);
    f_DllPorocCase_0000020C(this);
}
}
}
}
