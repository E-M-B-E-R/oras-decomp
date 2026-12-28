// file: src/main/unsorted/_ZN3app12number_input4ProcD1Ev__DllNumberInput_0x00001A0C.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllNumberInput_000003D0(void*);
extern "C" void f_DllNumberInput_000003C8(void*);
class t_DllNumberInput_000003C0 { public: ~t_DllNumberInput_000003C0(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x60]; t_DllNumberInput_000003C0 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllNumberInput_000003D0(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllNumberInput:0x00001A0C _ZN3app12number_input4ProcD1Ev
namespace app {
namespace number_input {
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
    f_DllNumberInput_000003C8(m_20);
}
}
}
