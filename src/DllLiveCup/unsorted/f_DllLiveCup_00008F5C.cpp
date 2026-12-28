// file: src/main/unsorted/_ZN6netapp8live_cup4proc20ProcInternetCupCheckD0Ev__DllLiveCup_0x00008F5C.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllLiveCup:0x00008F5C _ZN6netapp8live_cup4proc20ProcInternetCupCheckD0Ev
struct Unk_Work { ~Unk_Work() {} u32 unk_0; };
class t_DllLiveCup_00000578 { public: ~t_DllLiveCup_00000578(); u32 unk_0[3]; };
namespace netapp { namespace live_cup {
class ProcBase {
public:
    virtual ~ProcBase() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u32 unk_4[15];
    ::t_DllLiveCup_00000578 unk_40;
};
class ProcListener { public: virtual void vf0();  };
namespace proc {
class ProcInternetCupCheck : public ProcBase, public ProcListener {
public:
    virtual ~ProcInternetCupCheck();
    ::Unk_Work m_work;
};
ProcInternetCupCheck::~ProcInternetCupCheck() {}
}}}
