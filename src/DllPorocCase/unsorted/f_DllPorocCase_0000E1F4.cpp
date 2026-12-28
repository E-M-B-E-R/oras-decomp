// file: src/main/unsorted/_ZThn116_N3app10poroc_case12select_poroc17View_Lower_Select7Handle1Eji__DllPorocCase_0x0000E1F4.cpp
#include "types.h"
// Class, field and function names that are not the game's are guesses.
struct Unk_Pane { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x20]; Unk_Pane* m_pane; };
struct Unk_BlenderListener { u8 pad_0[0x3C]; Unk_Pane* m_pane; };
struct Unk_Node { Unk_Node* m_next; };
struct Unk_Case { u8 pad_0[0x128]; Unk_Node m_list; };
struct Unk_IconLoader { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
void f_DllPorocCase_000006F4(u32, u32, u32, u32);
}
struct Unk_ViewBase { virtual void Vf0(); u8 pad_4[0x70]; };
//! DllPorocCase:0x0000E1F4 _ZThn116_N3app10poroc_case12select_poroc17View_Lower_Select7Handle1Eji
struct Unk_SelectView {
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3();
    virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7();
    virtual void Vf8(); virtual void Vf9(); virtual void Vf10(); virtual void Vf11();
    virtual void Select(u32 a1, s32 a2);
    u8 pad_4[0x70];
};
struct Unk_SelectCalls { virtual void Handle0(); virtual void Handle1(u32 a1, s32 a2); };
namespace app { namespace poroc_case { namespace select_poroc {
class View_Lower_Select : public Unk_SelectView, public Unk_SelectCalls {
public:
    virtual void Handle1(u32 a1, s32 a2);
    u8 pad_78[0x48];
    s32 m_selected;
    u8 pad_C4[0x19];
    u8 m_state;
};
void View_Lower_Select::Handle1(u32 a1, s32 a2) {
    u8 state;
    if (m_selected != a2) {
        Select(a1, a2);
        f_DllPorocCase_000006F4(0x60004, 0, 0xFFFFFFFF, 0);
        if (a2 >= 0) {
            return;
        }
        state = 2;
    } else if (a2 >= 0) {
        f_DllPorocCase_000006F4(0x60001, 0, 0xFFFFFFFF, 0);
        state = 1;
    } else {
        state = 2;
    }
    m_state = state;
}
} } }
