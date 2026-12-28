// file: src/main/unsorted/_ZN3app11sango_intro9IntroProcD1Ev__DllSangoIntro_0x00006B44.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllSangoIntro_00000778(void*);
class t_DllSangoIntro_00000930 {  // a member type known by its destructor
public:
    ~t_DllSangoIntro_00000930();
    u8 unk_0[0x4];
};
class t_DllSangoIntro_00000928 {  // a member type known by its destructor
public:
    ~t_DllSangoIntro_00000928();
    u8 unk_0[0x4];
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[0x10];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            f_DllSangoIntro_00000778(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl
namespace app {
namespace sango_intro {
class IntroProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~IntroProc();
    u8 pad_18[0x18];
    ::t_DllSangoIntro_00000930 m_30;
    u8 pad_34[0x40];
    ::t_DllSangoIntro_00000928 m_74;
};
}  // namespace sango_intro
}  // namespace app
namespace app {
namespace sango_intro {
//! DllSangoIntro:0x00006B44 _ZN3app11sango_intro9IntroProcD1Ev
IntroProc::~IntroProc() {
}
}  // namespace sango_intro
}  // namespace app
