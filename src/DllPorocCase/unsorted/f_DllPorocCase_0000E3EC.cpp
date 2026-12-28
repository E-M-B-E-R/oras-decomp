// file: src/main/unsorted/_ZThn116_N3app10poroc_case7blender10View_Upper7Handle0Ej__DllPorocCase_0x0000E3EC.cpp
#include "types.h"
// Class, field and function names that are not the game's are guesses.
struct Unk_Pane { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x20]; Unk_Pane* m_pane; };
struct Unk_BlenderListener { u8 pad_0[0x3C]; Unk_Pane* m_pane; };
struct Unk_Node { Unk_Node* m_next; };
struct Unk_Case { u8 pad_0[0x128]; Unk_Node m_list; };
struct Unk_IconLoader { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
u32 f_DllPorocCase_00000C64(u32);
void f_DllPorocCase_00000C6C();
void f_DllPorocCase_00000C5C(u32);
}
struct Unk_ViewBase { virtual void Vf0(); u8 pad_4[0x70]; };
//! DllPorocCase:0x0000E3EC _ZThn116_N3app10poroc_case7blender10View_Upper7Handle0Ej
struct Unk_UpperCalls { virtual bool Handle0(u32 a1); };
namespace app { namespace poroc_case { namespace blender {
class View_Upper : public Unk_ViewBase, public Unk_UpperCalls {
public:
    virtual bool Handle0(u32 a1);
    u8 pad_78[0x321];
    u8 m_ended;
};
bool View_Upper::Handle0(u32 a1) {
    switch (a1) {
    case 1:
        if (f_DllPorocCase_00000C64(0x50002) == 0) {
            return true;
        }
        f_DllPorocCase_00000C6C();
        m_ended = 1;
        return false;
    case 0:
        f_DllPorocCase_00000C5C(0x50002);
        return false;
    default:
        return false;
    }
}
} } }
