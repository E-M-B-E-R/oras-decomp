// file: src/main/unsorted/_ZN9xy_system7weather14EffectFallBaseD1Ev__0x004912EC.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! 0x004912EC _ZN9xy_system7weather14EffectFallBaseD1Ev
extern "C" void sub_00450470(void* sound, u32 frame);
extern "C" void sub_0044FD40(void* sound, u32 frame, s32 player);
extern "C" void sub_0048F5A4(void* effect);
extern "C" void sub_004907B0(void* effect);
struct t_002A0B0C {
    ~t_002A0B0C();
    u8 unk_0[0x54];
};
namespace xy_system {
namespace weather {
class EffectBase {
public:
    virtual ~EffectBase() {}
};
class EffectFallBase : public EffectBase {
public:
    virtual ~EffectFallBase();

    void Close() {
        if (m_sound != 0) {
            u32 frame = 0;
            if (m_playing) {
                if (m_fadeOut) {
                    sub_00450470(m_sound, frame);
                } else {
                    sub_0044FD40(m_sound, frame, -1);
                }
            }
        }
        sub_0048F5A4(this);
        sub_004907B0(this);
        m_created = false;
    }

    u8 unk_4[0x60];
    void* m_sound;
    u8 unk_68[0x24];
    t_002A0B0C m_member;
    u8 unk_E0[0x18];
    bool m_fadeOut;
    bool m_playing;
    bool m_created;
};
EffectFallBase::~EffectFallBase() {
    if (m_created) {
        Close();
    }
}
}
}
