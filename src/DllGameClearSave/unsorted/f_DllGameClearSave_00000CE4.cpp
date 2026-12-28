// file: src/main/unsorted/_ZN3app15game_clear_save4ViewD1Ev__DllGameClearSave_0x00000CE4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllGameClearSave:0x00000CE4 _ZN3app15game_clear_save4ViewD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
template <class T>
static inline void SafeDelete(T*& p) { if (p != 0) { delete p; p = 0; } }
class t_DllGameClearSave_00000328 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual ~t_DllGameClearSave_00000328();
    virtual void vf7();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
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
    ::Unk_Owned* m_74;
    void First() { SafeDelete(m_74); }
};
View::~View() {
    First();
    f_DllGameClearSave_00000310(m_5C);
    f_DllGameClearSave_00000318(this);
    f_DllGameClearSave_00000320(this);
}
} }
