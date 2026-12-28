// file: src/main/unsorted/sub_00421840__0x00421840.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x00421840 sub_00421840

struct Unk_ErrListener {
    virtual void vf0();
    virtual void vf1();
    virtual void OnError(u32 error);
};
struct Unk_ErrManager {
    virtual void vf0();
    u8 pad_4[8];
    u8 m_error[0xC];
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
extern "C" void sub_00163EB4(void* to, const void* from);
static void LockError(Unk_ErrManager* manager) {
    manager->m_flag44 = true;
    manager->m_errLocked = true;
    if (manager->m_listener) {
        manager->m_listener->OnError(1);
    }
}
static bool SetError(Unk_ErrManager* manager, const void* error) {
    if (manager->m_errLocked) {
        return false;
    }
    sub_00163EB4(manager->m_error, error);
    manager->m_errType = 2;
    return true;
}
extern "C" void sub_00421840(Unk_ErrManager* manager, const void* error) {
    if (SetError(manager, error)) {
        LockError(manager);
    }
    manager->m_flag4C = true;
}
