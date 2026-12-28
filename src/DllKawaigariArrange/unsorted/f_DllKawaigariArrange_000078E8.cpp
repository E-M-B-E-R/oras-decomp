// file: src/main/unsorted/_ZN3app17kawaigari_arrange4ProcD1Ev__DllKawaigariArrange_0x000078E8.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses from the destructors.
extern "C" void f_DllKawaigariArrange_00000640(void*);
extern "C" void f_DllKawaigariArrange_000002D8(void*);
class t_DllKawaigariArrange_00000638 { public: ~t_DllKawaigariArrange_00000638(); u8 unk_0[0x18]; };  // the heap of app::util
struct Unk_System { u8 pad_0[0x38]; t_DllKawaigariArrange_00000638 m_heap; };
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllKawaigariArrange_00000640(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

//! DllKawaigariArrange:0x000078E8 _ZN3app17kawaigari_arrange4ProcD1Ev
namespace app {
namespace kawaigari_arrange {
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
    f_DllKawaigariArrange_000002D8(m_20);
}
}
}
