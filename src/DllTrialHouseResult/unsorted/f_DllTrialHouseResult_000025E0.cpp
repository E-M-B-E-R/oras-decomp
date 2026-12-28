// file: src/main/unsorted/_ZN3app18trial_house_result4ProcD1Ev__DllTrialHouseResult_0x000025E0.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllTrialHouseResult_000004C0(void*);
extern "C" void f_DllTrialHouseResult_000004B8(void*);
class t_DllTrialHouseResult_000004B0 { public: ~t_DllTrialHouseResult_000004B0(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x30]; t_DllTrialHouseResult_000004B0 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllTrialHouseResult_000004C0(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllTrialHouseResult:0x000025E0 _ZN3app18trial_house_result4ProcD1Ev
namespace app {
namespace trial_house_result {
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
    f_DllTrialHouseResult_000004B8(m_20);
}
}
}
