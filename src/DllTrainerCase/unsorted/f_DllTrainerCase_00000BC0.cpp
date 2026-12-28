// file: src/main/unsorted/_ZN3app11trainercase4ProcC1Ej__DllTrainerCase_0x00000BC0.cpp
#include "types.h"
// Class names are the game's; the fields and sizes are guesses.
//! DllTrainerCase:0x00000BC0 _ZN3app11trainercase4ProcC1Ej
// the two base classes, gamesystem::GameProc and app::util::Heap, by the addresses of their constructors
class t_DllTrainerCase_000001F0 {
public:
    t_DllTrainerCase_000001F0();
    virtual ~t_DllTrainerCase_000001F0();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    u8 pad_4[0x1C];
};
class t_DllTrainerCase_000001F8 {
public:
    t_DllTrainerCase_000001F8();
    virtual ~t_DllTrainerCase_000001F8();
    u8 pad_4[0x14];
};
namespace app {
namespace trainercase {
class Proc : public t_DllTrainerCase_000001F0, public t_DllTrainerCase_000001F8 {
public:
    Proc(u32 param);
    virtual ~Proc();
    u32 m_card;
    u32 m_param;
};
Proc::Proc(u32 param) : m_card(0), m_param(param) {}
}
}
