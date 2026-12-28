// file: src/main/unsorted/_ZN3app10poroc_case12select_poroc17View_Upper_StatusD0Ev__DllPorocCase_0x000051A4.cpp
#include "types.h"

// Destructors of the poroc case's views. Class names are the game's, except the Unk_ and t_ ones; the fields
// and what the called steps do are guesses.

extern "C" {
void f_DllPorocCase_000004EC(void*);
void f_DllPorocCase_000004F4(void*);
}

// app::ui::UIView
class t_DllPorocCase_00000214 {
public:
    virtual ~t_DllPorocCase_00000214();
    u8 unk_4[0x70];
};

class t_DllPorocCase_000004FC {
public:
    ~t_DllPorocCase_000004FC();
    u8 unk_0[0x24];
};

class Unk_OwnHeap : public t_DllPorocCase_000004FC {
public:
    ~Unk_OwnHeap() {
        f_DllPorocCase_000004F4(this);
    }
};

class t_DllPorocCase_000007AC {
public:
    ~t_DllPorocCase_000007AC();
    u8 unk_0[0x308];
};

namespace app {
namespace poroc_case {
namespace select_poroc {
class View_Lower_Event : public t_DllPorocCase_00000214 {
public:
    virtual ~View_Lower_Event();
    Unk_OwnHeap m_heap;
};
class View_Upper_Status : public t_DllPorocCase_00000214 {
public:
    virtual ~View_Upper_Status();
    t_DllPorocCase_000007AC m_first;
    t_DllPorocCase_000007AC m_second;
};
}
}
}

//! DllPorocCase:0x000051A4 _ZN3app10poroc_case12select_poroc17View_Upper_StatusD0Ev set=fpreg
app::poroc_case::select_poroc::View_Upper_Status::~View_Upper_Status() {
    f_DllPorocCase_000004EC(this);
}
