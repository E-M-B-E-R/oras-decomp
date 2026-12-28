// file: src/main/unsorted/_ZN3app19battle_party_select4ProcD1Ev.cpp
// The class names are the game's; the fields and every other name are guesses from the destructor.

#include "types.h"

void f_DllBattlePartySelect_00000258(void*);  // code.bin 0x003AA244; a guess: frees what it is given
void f_DllBattlePartySelect_00000260(void*);  // code.bin 0x00139DA4; a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllBattlePartySelect_00000260(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

namespace app {
namespace battle_party_select {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    void* m_20;  // a guess: something the process made and frees on the way out
};

//! DllBattlePartySelect:0x00000A8C _ZN3app19battle_party_select4ProcD1Ev
Proc::~Proc() {
    f_DllBattlePartySelect_00000258(m_20);
}
}  // namespace battle_party_select
}  // namespace app
