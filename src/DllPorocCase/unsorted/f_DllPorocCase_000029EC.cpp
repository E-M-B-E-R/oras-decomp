// file: src/main/unsorted/_ZN3app10poroc_case12select_poroc16View_Lower_EventD0Ev__DllPorocCase_0x000029EC.cpp
#include "types.h"

// Destructors of the poroc case's views. Class names are the game's, except the Unk_ and t_ ones; the fields
// and what the called steps do are guesses.

extern "C" {
void f_DllPorocCase_000004EC(void*);
void f_DllPorocCase_0000020C(void*);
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

namespace app {
namespace poroc_case {
namespace select_poroc {
class View_Lower_Event : public t_DllPorocCase_00000214 {
public:
    virtual ~View_Lower_Event();
    t_DllPorocCase_000004FC m_heap;
};
}
}
}

//! DllPorocCase:0x000029EC _ZN3app10poroc_case12select_poroc16View_Lower_EventD0Ev set=fpreg
app::poroc_case::select_poroc::View_Lower_Event::~View_Lower_Event() {
    f_DllPorocCase_000004EC(this);
    f_DllPorocCase_0000020C(this);
    f_DllPorocCase_000004F4(&m_heap);
}
