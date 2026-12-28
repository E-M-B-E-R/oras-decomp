// file: src/main/unsorted/_ZN3app4tool13ButtonManager20SingleProcessManager3vf2EPvS3_b__0x0034B5A4.cpp
#include "types.h"
// The class names are the game's; member, struct and helper names are guesses.

//! 0x0034B5A4 _ZN3app4tool13ButtonManager20SingleProcessManager3vf2EPvS3_b set=fpreg
struct Unk_Button {
    u8 pad_0[0x45];
    u8 m_kind;
    u8 pad_46;
    bool m_keep;
    u8 m_flags[4];
    u8 pad_4C[0x10];
    bool m_toggle;
};
extern "C" {
void sub_0014EA9C(u32 a, u32 b, u32 c);
bool sub_004C79F8(void* touch);
bool sub_0010E144(void* keys, bool a);
bool sub_0034C268(Unk_Button* button, void* touch, void* keys, bool a);
bool sub_0034C044(Unk_Button* button, void* touch, void* keys, bool a);
bool sub_0034BE98(Unk_Button* button, void* touch);
bool sub_0034C6AC(Unk_Button* button, void* touch);
bool sub_0034C3F8(Unk_Button* button, void* touch);
}
static bool Press(Unk_Button* button, void* touch, void* keys, bool again) {
    if (!button->m_keep) {
        button->m_flags[0] = 0;
        button->m_flags[1] = 0;
        button->m_flags[2] = 0;
        button->m_flags[3] = 0;
    }
    switch (button->m_kind) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
    case 2:
        return sub_0034C268(button, touch, keys, again);
    case 1:
        return sub_0034C044(button, touch, keys, again);
    }
}
static bool Hold(Unk_Button* button, void* touch, void* keys) {
    button->m_flags[0] = 0;
    switch (button->m_kind) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
        return sub_0034BE98(button, touch);
    case 1:
        if (button->m_toggle) {
            return sub_0034C6AC(button, touch);
        }
        return sub_0034C3F8(button, touch);
    case 2:
        sub_0034C268(button, touch, keys, 1);
        return sub_0034BE98(button, touch);
    }
}
namespace app { namespace tool { class ButtonManager { public: class SingleProcessManager {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* touch, void* keys, bool enabled);
    Unk_Button** m_buttons;
    const u32* m_count;
    u8 m_state;
    u32 m_current;
}; }; } }

void app::tool::ButtonManager::SingleProcessManager::vf2(void* touch, void* keys, bool enabled) {
    switch (m_state) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
        m_current = *m_count;
        if (enabled && ((touch != 0 && sub_004C79F8(touch)) || (keys != 0 && sub_0010E144(keys, false)))) {
            for (u32 i = 0; i < *m_count; i++) {
                if (Press(m_buttons[i], touch, keys, false)) {
                    m_current = i;
                    m_state = 1;
                    break;
                }
            }
        }
        break;
    case 1:
        void* usedTouch = 0;
        void* usedKeys = 0;
        if (enabled) {
            usedTouch = touch;
            usedKeys = keys;
        }
        if (Hold(m_buttons[m_current], usedTouch, usedKeys)) {
            m_state = 0;
        }
        break;
    }
}
