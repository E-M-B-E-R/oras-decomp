// file: src/main/unsorted/_ZN3app3pss11pss_profile29PssProfileEnqueteFrameManagerD0Ev__0x003440E8.cpp
#include "types.h"
// Class names are from the game's type information; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T> static inline void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

//! 0x003440E8 _ZN3app3pss11pss_profile29PssProfileEnqueteFrameManagerD0Ev set=fpreg
class t_00366324 {
public:
    ~t_00366324();
};
extern "C" void sub_0034388C(void* manager);
namespace app { namespace pss { namespace pss_profile {
class PssProfileEnqueteFrameManager {
public:
    virtual ~PssProfileEnqueteFrameManager();
    u8 pad_4[0x1C];
    ::t_00366324* m_20;
    u8 pad_24[0x28];
    u8* m_4C;
};
PssProfileEnqueteFrameManager::~PssProfileEnqueteFrameManager() {
    if (m_4C != 0) {
        sub_0034388C(this);
        SafeDelete(m_4C);
    }
    SafeDelete(m_20);
}
} } }
