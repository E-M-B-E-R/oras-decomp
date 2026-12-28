// file: src/main/unsorted/f_DllLiveCup_00008E50__DllLiveCup_0x00008E50.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};


//! DllLiveCup:0x00008E50 f_DllLiveCup_00008E50
extern "C" void f_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
struct Unk_CupPanel {
    u8 pad_0[0x84];
    u32 unk_84;
    void SetOn(bool on) { unk_84 = on ? 1 : 0; }
};
extern "C" void f_DllLiveCup_00000340(Unk_CupPanel* panel);
extern "C" void f_DllLiveCup_00000580(void* back, u32 shown);
struct Unk_CupViews {
    u8 pad_0[0x90];
    Unk_CupPanel* unk_90;
    u8 pad_94[0x1C];
    u8 unk_B0;
    u8 pad_B1[3];
    void* m_back;
    u8 m_backShown;

    void CloseA() {
        unk_90->SetOn(false);
        if (unk_B0 != 1) {
            f_DllLiveCup_000001A8(0, 0, 0);
        }
        unk_B0 = 0;
        f_DllLiveCup_00000340(unk_90);
    }
    void ShowBack(bool shown) {
        m_backShown = shown;
        f_DllLiveCup_00000580(m_back, shown);
    }
};
struct Unk_CupProc {
    u8 pad_0[0x10];
    Unk_CupViews* m_views;
};
extern "C" u32 f_DllLiveCup_00008E50(Unk_CupProc* self) {
    self->m_views->CloseA();
    self->m_views->ShowBack(false);
    return 1;
}
