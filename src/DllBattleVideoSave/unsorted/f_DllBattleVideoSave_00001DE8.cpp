// file: src/main/unsorted/_ZN3app17battle_video_save4ProcD1Ev__DllBattleVideoSave_0x00001DE8.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllBattleVideoSave_000003D8(void*);
extern "C" void f_DllBattleVideoSave_000003E8(void*);
class t_DllBattleVideoSave_000003E0 {
public:
    ~t_DllBattleVideoSave_000003E0();
    u8 unk_0[0x18];
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllBattleVideoSave_000003E8(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace battle_video_save {
class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u32 unk_18;
    u32 unk_1C;
    ::t_DllBattleVideoSave_000003E0 m_20;
};
}  // namespace battle_video_save
}  // namespace app
namespace app {
namespace battle_video_save {
//! DllBattleVideoSave:0x00001DE8 _ZN3app17battle_video_save4ProcD1Ev
Proc::~Proc() {
    f_DllBattleVideoSave_000003D8(&m_20);
}
}  // namespace battle_video_save
}  // namespace app
