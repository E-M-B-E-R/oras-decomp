// file: src/main/unsorted/_ZN20JobExecuteDelayedRMCD0Ev__0x001F0794.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x001F0794 _ZN20JobExecuteDelayedRMCD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace nn { namespace nex {
class RootObject { public: static void operator delete(void* p); };
} }
class t_0029F768 : public nn::nex::RootObject {  // nn::nex::Job
public:
    virtual ~t_0029F768();
    u8 pad_4[0x38];
};
class JobExecuteDelayedRMC : public t_0029F768 {
public:
    virtual ~JobExecuteDelayedRMC();
    Unk_Owned* m_3C;
    Unk_Owned* m_40;
};
JobExecuteDelayedRMC::~JobExecuteDelayedRMC() {
    delete m_3C;
    delete m_40;
}
