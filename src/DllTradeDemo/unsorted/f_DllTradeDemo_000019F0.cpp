// file: src/main/unsorted/_ZN3app10trade_demo4ProcD1Ev__DllTradeDemo_0x000019F0.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the code.
extern "C" void f_DllTradeDemo_00000550(void*);
extern "C" void f_DllTradeDemo_00000548(void*);
extern "C" void* f_DllTradeDemo_00000290();
extern "C" void f_DllTradeDemo_00000540(void*, u32);
class t_DllTradeDemo_00000538 { public: ~t_DllTradeDemo_00000538(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x1C]; t_DllTradeDemo_00000538 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllTradeDemo_00000550(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllTradeDemo:0x000019F0 _ZN3app10trade_demo4ProcD1Ev
namespace app {
namespace trade_demo {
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
    void* memory = f_DllTradeDemo_00000290();
    f_DllTradeDemo_00000540(memory, 0);
    f_DllTradeDemo_00000548(m_20);
}
}
}
