// file: src/main/unsorted/_ZN3app15game_clear_save4ViewD0Ev__DllGameClearSave_0x00000C78.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllGameClearSave:0x00000C78 _ZN3app15game_clear_save4ViewD0Ev
class t_DllGameClearSave_00000328 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllGameClearSave_00000328();
    virtual void vf7();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" {
void f_DllGameClearSave_00000310(void*);
void f_DllGameClearSave_00000318(void*);
void f_DllGameClearSave_00000320(void*);
}

namespace app { namespace game_clear_save {
class View : public ::t_DllGameClearSave_00000328 {
public:
    virtual ~View();
    Unk_Owned* m_74;
    void First() {
        SafeDelete(m_74);
    }
};
View::~View() {
    First();
    f_DllGameClearSave_00000310(m_5C);
    f_DllGameClearSave_00000318(this);
    f_DllGameClearSave_00000320(this);
}
} }
