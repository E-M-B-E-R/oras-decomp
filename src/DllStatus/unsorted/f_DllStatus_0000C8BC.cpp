// file: src/main/unsorted/f_DllStatus_0000C8BC__DllStatus_0x0000C8BC.cpp
#include "types.h"

// The names are guesses.
struct Unk_TouchbarListener {
    virtual void OnButton0();
    virtual void OnButton1();
    virtual void OnButton11();
    virtual void OnButton13();
    virtual void OnButton31();
};

struct Unk_Touchbar {
    u8 pad_0[0x88];
    Unk_TouchbarListener* m_listener;
};

//! DllStatus:0x0000C8BC f_DllStatus_0000C8BC
extern "C" bool f_DllStatus_0000C8BC(Unk_Touchbar* bar, s32 button) {
    if (bar->m_listener != 0) {
        switch (button) {
        case 0:
            bar->m_listener->OnButton0();
            return true;
        case 1:
            bar->m_listener->OnButton1();
            return true;
        case 11:
            bar->m_listener->OnButton11();
            return true;
        case 13:
            bar->m_listener->OnButton13();
            return true;
        case 31:
            bar->m_listener->OnButton31();
            return true;
        }
    }
    return false;
}
