// file: src/main/unsorted/_ZN6netapp12assist_power18AssistPowerManagerD0Ev__0x00437EA4.cpp
#include "types.h"
// Class names are from the game's type information; other names are guesses.
struct t_0014EA9C { ~t_0014EA9C(); };  // a member known by its destructor, an empty function
struct t_00120D7C { ~t_00120D7C(); };  // the same
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void sub_002FF2F8(void* memory);
//! 0x00437EA4 _ZN6netapp12assist_power18AssistPowerManagerD0Ev set=fpreg
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace netapp {
namespace assist_power {
class PowerPoint {
public:
    virtual ~PowerPoint() {}
    u8 pad_4[0x4];
    ::t_0014EA9C m_8;
};
class AssistPowerManager : public PowerPoint {
public:
    virtual ~AssistPowerManager();
    u8 pad_C[0x30];
    ::t_00120D7C* unk_3C;
    ::Unk_Owned* unk_40;
    ::Unk_Owned* unk_44;
    u8 pad_48[0x14];
    void* unk_5C;
};
AssistPowerManager::~AssistPowerManager() {
    if (unk_44 != 0) {
        delete unk_44;
        unk_44 = 0;
    }
    SafeDelete(unk_40);
    SafeDelete(unk_3C);
    sub_002FF2F8(unk_5C);
}
}
}
