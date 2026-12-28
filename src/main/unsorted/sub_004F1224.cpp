// file: src/main/unsorted/_ZThn4_N10t_004F12246OnFailEj__0x004F1224.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x004F1224 _ZThn4_N10t_004F12246OnFailEj
struct Unk_ErrListener { virtual void vf0(); virtual void vf1(); virtual void OnError(u32 error); };
struct Unk_ErrBase { virtual void vf0(); };
struct Unk_ErrReceiver { virtual void OnFail(u32 code); };
class t_004F1224 : public Unk_ErrBase, public Unk_ErrReceiver {
public:
    virtual void vf0();
    virtual void OnFail(u32 code);
    void SetType(u32 type) { m_errType = type; }
    void LockError() {
        m_flag44 = true;
        m_errLocked = true;
        if (m_listener) {
            m_listener->OnError(1);
        }
    }
    u8 pad_8[0x10];
    u32 m_errCode;
    u8 pad_1C[4];
    u32 m_errType;
    u8 pad_24[0xC];
    Unk_ErrListener* m_listener;
    u8 pad_34[0x10];
    bool m_flag44;
    u8 pad_45[6];
    bool m_errLocked;
    bool m_flag4C;
};
void t_004F1224::OnFail(u32 code) {
    if (!m_errLocked) {
        SetType(3);
        m_errCode = code;
        LockError();
    }
    m_flag4C = true;
}
