// file: src/main/unsorted/_ZN3app15game_clear_save4ProcD1Ev__DllGameClearSave_0x0000096C.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllGameClearSave_00000260(void*);
extern "C" void f_DllGameClearSave_00000250(void*);
class t_DllGameClearSave_00000258 { public: ~t_DllGameClearSave_00000258(); u8 unk_0[0x18]; };  // the heap of app::util
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllGameClearSave_00000260(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllGameClearSave:0x0000096C _ZN3app15game_clear_save4ProcD1Ev
namespace app {
namespace game_clear_save {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    t_DllGameClearSave_00000258 m_20;
};
Proc::~Proc() {
    f_DllGameClearSave_00000250(&m_20);
}
}
}
