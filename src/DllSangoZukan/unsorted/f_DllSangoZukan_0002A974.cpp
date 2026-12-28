// file: src/main/unsorted/f_DllSangoZukan_0002A974__DllSangoZukan_0x0002A974.cpp
// The same shape as DllSangoZukan:0x0000B848 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_ZukanBarListener {
    virtual void vf0(u32 button);
    virtual u32 vf1(u32 button);
};

struct Unk_ZukanTouchBar {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x48];
    Unk_ZukanBarListener* m_listener;
    u32 m_button;
    u32 unk_E8;
    u32 m_count;
};
//! DllSangoZukan:0x0002A974 f_DllSangoZukan_0002A974
extern "C" u32 f_DllSangoZukan_0002A974(Unk_ZukanTouchBar* self, u32 button) {
    if (self->m_listener == 0) {
        return 1;
    }
    return self->m_listener->vf1(button);
}
