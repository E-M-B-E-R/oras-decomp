// file: src/main/unsorted/_ZN6netapp12battle_match4ProcD0Ev__DllBattleMatch_0x00004BE8.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllBattleMatch_00000554(void*);
extern "C" void f_DllBattleMatch_00000194(void*);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllBattleMatch_00000194(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace netapp {
namespace battle_match {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;  // a guess: something the process made and frees on the way out
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
//! DllBattleMatch:0x00004BE8 _ZN6netapp12battle_match4ProcD0Ev
Proc::~Proc() {
    f_DllBattleMatch_00000554(m_20);
}
}  // namespace battle_match
}  // namespace netapp
