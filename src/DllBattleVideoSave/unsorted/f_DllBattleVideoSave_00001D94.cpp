// file: src/main/unsorted/_ZN3app17battle_video_save4ProcD0Ev__DllBattleVideoSave_0x00001D94.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllBattleVideoSave:0x00001D94 _ZN3app17battle_video_save4ProcD0Ev set=fpreg
extern "C" void f_DllBattleVideoSave_000003E8(void* memory);
class t_DllBattleVideoSave_000003E0 {
public:
    ~t_DllBattleVideoSave_000003E0();
    u32 unk_0[9];
};
extern "C" void f_DllBattleVideoSave_000003D8(t_DllBattleVideoSave_000003E0* heap);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            f_DllBattleVideoSave_000003E8(m_14);
            m_14 = 0;
        }
    }
    virtual bool Vf2();
    virtual bool Vf3();
    virtual void Vf4();
    virtual bool Vf5();
    u8 pad_4[0x10];
    void* m_14;
    u8 pad_18[8];
};
}
}
namespace app {
namespace battle_video_save {
class Proc : public gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    t_DllBattleVideoSave_000003E0 m_heap;
};
Proc::~Proc() {
    f_DllBattleVideoSave_000003D8(&m_heap);
}
}
}
