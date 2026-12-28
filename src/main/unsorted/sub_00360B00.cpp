// file: src/main/unsorted/_ZN3app4tool9ZukanNaviD1Ev__0x00360B00.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x00360B00 _ZN3app4tool9ZukanNaviD1Ev
class Unk_Owned { public: virtual ~Unk_Owned(); };
namespace app {
namespace tool {
class ZukanNavi {
public:
    virtual ~ZukanNavi();
    void End() { if (unk_1C != 0) { delete unk_1C; } if (unk_18 != 0) { delete unk_18; } }
    u8 pad_4[0x14];
    Unk_Owned* unk_18;
    Unk_Owned* unk_1C;
};
ZukanNavi::~ZukanNavi() { End(); }
}
}
