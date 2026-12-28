// file: src/main/unsorted/_ZN3app13sparring_menu4ProcD1Ev__DllSparringMenu_0x00005984.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllSparringMenu_00000678(void*);
extern "C" void f_DllSparringMenu_00000670(void*);
class t_DllSparringMenu_00000668 { public: ~t_DllSparringMenu_00000668(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x2C]; t_DllSparringMenu_00000668 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllSparringMenu_00000678(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllSparringMenu:0x00005984 _ZN3app13sparring_menu4ProcD1Ev
namespace app {
namespace sparring_menu {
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
    f_DllSparringMenu_00000670(m_20);
}
}
}
