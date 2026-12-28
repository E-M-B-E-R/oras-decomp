// file: src/main/unsorted/_ZN3app6dialog4ProcD0Ev__DllDialogCommon_0x000007A4.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllDialogCommon_00000210(void*);
extern "C" void f_DllDialogCommon_00000218(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllDialogCommon_00000218(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace dialog {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;  // a guess: something the process made and frees on the way out
};
}  // namespace dialog
}  // namespace app
namespace app {
namespace dialog {
//! DllDialogCommon:0x000007A4 _ZN3app6dialog4ProcD0Ev
Proc::~Proc() {
    f_DllDialogCommon_00000210(m_20);
}
}  // namespace dialog
}  // namespace app
