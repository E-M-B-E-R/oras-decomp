// file: src/main/unsorted/_ZN6netapp12assist_power18AssistPowerManagerD1Ev__0x00437F40.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! 0x00437F40 _ZN6netapp12assist_power18AssistPowerManagerD1Ev
class t_00120D7C { public: ~t_00120D7C(); u32 unk_0; };
class t_0014EA9C { public: ~t_0014EA9C(); u32 unk_0; };
extern "C" void sub_002FF2F8(void* memory);
namespace netapp {
namespace assist_power {
class PowerPoint {
public:
    virtual ~PowerPoint() {}
    u32 unk_4;
    t_0014EA9C unk_8;
};
class AssistPowerManager : public PowerPoint {
public:
    virtual ~AssistPowerManager();
    u8 pad_C[0x30];
    t_00120D7C* unk_3C;
    Unk_Owned* unk_40;
    Unk_Owned* unk_44;
    u8 pad_48[0x14];
    void* unk_5C;
};
AssistPowerManager::~AssistPowerManager() {
    if (unk_44 != 0) {
        delete unk_44;
        unk_44 = 0;
    }
    if (unk_40 != 0) {
        delete unk_40;
        unk_40 = 0;
    }
    if (unk_3C != 0) {
        delete unk_3C;
        unk_3C = 0;
    }
    sub_002FF2F8(unk_5C);
}
}
}
