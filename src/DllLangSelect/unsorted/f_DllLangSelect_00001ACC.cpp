// file: src/main/unsorted/_ZN3app11lang_select4ProcD0Ev__DllLangSelect_0x00001ACC.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllLangSelect_00000430(void*);
extern "C" void f_DllLangSelect_00000428(void*);
class t_DllLangSelect_00000420 { public: ~t_DllLangSelect_00000420(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x1C]; t_DllLangSelect_00000420 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllLangSelect_00000430(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllLangSelect:0x00001ACC _ZN3app11lang_select4ProcD0Ev
namespace app {
namespace lang_select {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;
    Unk_System* m_24;
};
Proc::~Proc() {
    delete m_24;
    f_DllLangSelect_00000428(m_20);
}
}
}
