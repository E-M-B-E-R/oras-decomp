// file: src/main/unsorted/_ZThn116_N3app19battle_party_select8ViewWork19UIInputListener_vf5Ej__DllBattlePartySelect_0x00001724.cpp
//! DllBattlePartySelect:0x00001724 _ZThn116_N3app19battle_party_select8ViewWork19UIInputListener_vf5Ej
#include "types.h"
struct Unk_Button {
    u32 unk_0;
    u32 anime;
    u32 unk_8[5];
};
extern "C" {
extern const Unk_Button data_DllBattlePartySelect_00002064[];
u32 f_DllBattlePartySelect_000001E8(void*, u32);
void f_DllBattlePartySelect_000001F0(void*, u32, u32);
}
namespace app {
namespace ui {
class UIView {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class UIInputListener {
public:
    virtual bool UIInputListener_vf0(u32 a1);
    virtual bool UIInputListener_vf1();
    virtual bool UIInputListener_vf2(u32 a1);
    virtual bool UIInputListener_vf3();
    virtual void UIInputListener_vf4(u32 a1);
    virtual void UIInputListener_vf5(u32 id);
};
}
}
namespace app {
namespace battle_party_select {
class ViewWork : public ::app::ui::UIView, public ::app::ui::UIInputListener {
public:
    virtual void UIInputListener_vf5(u32 id);
    void Play(u32 button) {
        f_DllBattlePartySelect_000001F0(m_layout, f_DllBattlePartySelect_000001E8(this, 1), data_DllBattlePartySelect_00002064[button].anime);
    }
    void SetShown(u8 shown) { m_shown = shown; }
    void Select(u32 button) {
        f_DllBattlePartySelect_000001F0(m_layout, f_DllBattlePartySelect_000001E8(this, 1), data_DllBattlePartySelect_00002064[button].anime);
        SetShown(button);
    }
    u8 pad_78[0xc];
    void* m_layout;
    u32 m_shown;
};
void ViewWork::UIInputListener_vf5(u32 id) {
    switch (id) {
    case 0x12:
        Select(0);
        break;
    case 0x15:
        Select(1);
        break;
    case 0x18:
        Select(2);
        break;
    }
}
}
}
