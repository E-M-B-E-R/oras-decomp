// file: src/main/unsorted/_ZN3app6config7ProcessC1Ev__DllConfig_0x00003798.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllConfig:0x00003798 _ZN3app6config7ProcessC1Ev
class t_DllConfig_00000590 {
public:
    t_DllConfig_00000590();
    virtual ~t_DllConfig_00000590();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();

    u8 pad_4[0x1c];
};
class t_DllConfig_00000598 {
public:
    t_DllConfig_00000598();
    virtual ~t_DllConfig_00000598();

    u8 pad_4[0x14];
};
namespace app {
namespace config {
class Process : public t_DllConfig_00000590, public t_DllConfig_00000598 {
public:
    typedef void (Process::*Step)();
    Process();
    virtual ~Process();
    void Reset();

    void* unk_38;
    u32 unk_3C;
    void* unk_40;
    u8 pad_44[0x1c];
    void* unk_60;
    void* unk_64;
    u8 unk_68;
    Step unk_6C;
    u32 unk_74;
};
struct Unk_Constants {
    u8 pad_0[0x58];
    Process::Step unk_58;
};
extern "C" const Unk_Constants data_DllConfig_00004000;
inline void Process::Reset() {
    unk_38 = 0;
    unk_40 = 0;
    unk_60 = 0;
    unk_64 = 0;
    unk_68 = 0;
}
Process::Process() {
    Reset();
    unk_6C = data_DllConfig_00004000.unk_58;
    unk_74 = 0;
}
}
}
