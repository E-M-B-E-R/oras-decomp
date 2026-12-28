// file: src/main/unsorted/_ZThn116_N3app11poke3select4View7Handle1Ei__DllPoke3Select_0x0000471C.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPoke3Select:0x0000471C _ZThn116_N3app11poke3select4View7Handle1Ei set=fpreg
struct Unk_Pokemon3 {
    u8 pad_0[0xC];
    u16 m_monster;
};
struct Unk_Panel3 {
    u8 pad_0[0xC];
    u16 m_monster;
    u8 pad_E[0x5E];
    void* m_model;
    u8 pad_70[0xC];
    u8 m_state;
};
struct Unk_Upper3 {
    u8 pad_0[0x7C];
    u32 m_list;
    u8 pad_80[4];
    Unk_Panel3* m_panels[26];
    s32 m_selected;
};
struct Unk_Item { u16 m_monster; u8 m_form; };
extern "C" void f_DllPoke3Select_000001D4(u32, u32, u32);
extern "C" void f_DllPoke3Select_0000024C(void*, u32, u32);
extern "C" void f_DllPoke3Select_00000254(void*, u32);
extern "C" const Unk_Item* f_DllPoke3Select_00002E0C(u32, u32);
extern "C" void f_DllPoke3Select_0000025C(u32, u32, u32, u32, u32);
static void Start(Unk_Panel3* panel) {
    if (panel->m_state != 0) {
        f_DllPoke3Select_000001D4(0, 0, 0);
    }
    f_DllPoke3Select_0000024C(panel->m_model, panel->m_monster == 0xFC ? 12 : 11, 0);
    f_DllPoke3Select_00000254(panel->m_model, 0);
    panel->m_state = 2;
}
static void Select(Unk_Upper3* upper, s32 at) {
    Start(upper->m_panels[at]);
    const Unk_Item* item = f_DllPoke3Select_00002E0C(upper->m_list, upper->m_selected);
    f_DllPoke3Select_0000025C(0, item->m_monster, item->m_form, 3, 0);
    upper->m_selected = at;
}
namespace app { namespace poke3select {
class Unk_ViewBase3 {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_ViewListener3 {
public:
    virtual void Handle0();
    virtual void Handle1(s32 at);
    u32 unk_4;
    Unk_Upper3* m_upper;
};
class View : public Unk_ViewBase3, public Unk_ViewListener3 {
public:
    virtual void Handle1(s32 at);
    u8 pad_80[0xC];
    s32 m_selected;
};
void View::Handle1(s32 at) {
    Select(m_upper, at);
    m_selected = at;
}
} }
