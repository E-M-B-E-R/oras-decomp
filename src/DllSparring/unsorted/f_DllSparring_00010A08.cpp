// file: src/main/unsorted/_ZN3app8sparring4ProcD0Ev__DllSparring_0x00010A08.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllSparring_00000410(void*);
extern "C" void f_DllSparring_00000440(void*);
class t_DllSparring_00000800 { public: ~t_DllSparring_00000800(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x108]; t_DllSparring_00000800 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllSparring_00000410(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllSparring:0x00010A08 _ZN3app8sparring4ProcD0Ev
namespace app {
namespace sparring {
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
    f_DllSparring_00000440(m_20);
}
}
}
