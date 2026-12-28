// file: src/main/unsorted/sub_00421938__0x00421938.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x00421938 sub_00421938
struct Unk_ErrListener {
    virtual void vf0();
    virtual void vf1();
    virtual void OnError(u32 error);
};
struct Unk_ErrManager {
    virtual void vf0();
    u8 pad_4[0x1C];
    u32 m_errType;
    u8 pad_24[0xC];
    Unk_ErrListener* m_listener;
    u8 pad_34[0x10];
    bool m_flag44;
    u8 pad_45[6];
    bool m_errLocked;
    bool m_flag4C;
};
extern "C" void sub_00421938(Unk_ErrManager* manager) {
    if (!manager->m_errLocked) {
        manager->m_flag44 = true;
        manager->m_errLocked = true;
        if (manager->m_listener) {
            manager->m_listener->OnError(1);
        }
        manager->m_errType = 10;
    }
    manager->m_flag4C = true;
}
