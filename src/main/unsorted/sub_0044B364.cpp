// file: src/main/unsorted/_ZN6netapp8live_cup9NetSystemD1Ev__0x0044B364.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x0044B364 _ZN6netapp8live_cup9NetSystemD1Ev set=fpreg
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_003B68C0 { public: ~t_003B68C0(); u32 unk_0[6]; };
class Unk_Net {
public:
    virtual ~Unk_Net();
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8();
};
class Unk_Listener { public: virtual void On0(); };
inline Unk_Net::~Unk_Net() {}
namespace netapp {
namespace live_cup {
class NetSystem : public Unk_Net, public Unk_Listener {
public:
    virtual ~NetSystem();
    virtual void On0();
    u8 pad_8[0xc];
    Unk_Owned* m_session;
    u8 pad_18[0x7a8];
    Unk_Owned* unk_7C0;
    t_003B68C0* unk_7C4;
    t_003B68C0* unk_7C8;
    u8* unk_7CC;
};
NetSystem::~NetSystem() {
    if (unk_7C8 != 0) { delete unk_7C8; unk_7C8 = 0; }
    if (unk_7C4 != 0) { delete unk_7C4; unk_7C4 = 0; }
    u8*& memory = unk_7CC;
    if (memory != 0) { delete memory; memory = 0; }
    if (unk_7C0 != 0) { delete unk_7C0; unk_7C0 = 0; }
    if (m_session != 0) { delete m_session; m_session = 0; }
}
}
}
