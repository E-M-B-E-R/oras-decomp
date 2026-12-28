// file: src/main/unsorted/_ZN3app3pss11pss_profile29PssProfileEnqueteFrameManagerD1Ev__0x00344154.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x00344154 _ZN3app3pss11pss_profile29PssProfileEnqueteFrameManagerD1Ev
class t_00366324 { public: ~t_00366324(); u32 unk_0; };
extern "C" void sub_0034388C(void* manager, void* frames);
namespace app { namespace pss { namespace pss_profile {
class PssProfileEnqueteFrameManager {
public:
    virtual ~PssProfileEnqueteFrameManager();
    u8 pad_4[0x1C];
    t_00366324* m_20;
    u8 pad_24[0x28];
    u8* m_4C;
};
PssProfileEnqueteFrameManager::~PssProfileEnqueteFrameManager() {
    if (m_4C != 0) {
        sub_0034388C(this, m_4C);
        if (m_4C != 0) {
            delete m_4C;
            m_4C = 0;
        }
    }
    if (m_20 != 0) {
        delete m_20;
        m_20 = 0;
    }
}
} } }
